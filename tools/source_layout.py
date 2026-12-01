"""One source registry for the full src tree, target builds, and host checks."""
from pathlib import Path

INCLUDE_DIRS=("src",)
GENERATED_DIR="src/generated/9288t"
GAME_MODULES={
    "core": ("endian.c",),
    "app": (
        "application.c",
        "cleanup.c",
        "host.c",
        "optional.c",
        "presentation.c",
    ),
    "combat": (
        "actions.c",
        "animation.c",
        "commands.c",
        "control.c",
        "presentation.c",
        "rewards.c",
        "round.c",
        "rules.c",
        "status.c",
        "support.c",
    ),
    "inventory": (
        "equipment.c",
        "menu.c",
        "support.c",
        "trade.c",
        "use.c",
    ),
    "party": (
        "abilities.c",
        "actors.c",
        "progression.c",
        "status.c",
    ),
    "render": (
        "animation.c",
        "graphics.c",
        "support.c",
        "surface.c",
    ),
    "resources": (
        "resources.c",
    ),
    "runtime": (
        "format.c",
        "integer.c",
        "numeric.c",
        "softfloat.c",
        "util.c",
    ),
    "save": (
        "archive.c",
        "files.c",
        "load_menu.c",
        "menu.c",
        "records.c",
    ),
    "script": (
        "dialog.c",
        "script.c",
    ),
    "ui": (
        "abilities.c",
        "common.c",
        "events.c",
        "list.c",
        "main_menu.c",
        "message_format.c",
        "messages.c",
    ),
    "world": (
        "control.c",
        "encounters.c",
        "input.c",
        "map.c",
        "movement.c",
        "npc.c",
        "scene.c",
    ),
}

ABI_SOURCES=(
    "src/compat/9288t/abi/actor.c",
    "src/compat/9288t/abi/archive.c",
    "src/compat/9288t/abi/battle.c",
    "src/compat/9288t/abi/display.c",
    "src/compat/9288t/abi/filesystem.c",
    "src/compat/9288t/abi/format.c",
    "src/compat/9288t/abi/game.c",
    "src/compat/9288t/abi/graphics.c",
    "src/compat/9288t/abi/integer.c",
    "src/compat/9288t/abi/io.c",
    "src/compat/9288t/abi/libc.c",
    "src/compat/9288t/abi/lifecycle.c",
    "src/compat/9288t/abi/map.c",
    "src/compat/9288t/abi/numeric.c",
    "src/compat/9288t/abi/platform.c",
    "src/compat/9288t/abi/resource.c",
    "src/compat/9288t/abi/save.c",
    "src/compat/9288t/abi/save_sections.c",
    "src/compat/9288t/abi/script.c",
    "src/compat/9288t/abi/softfloat.c",
    "src/compat/9288t/abi/startup.c",
)
PLATFORM_SOURCES=(
    "src/platform/9288s/target.c",
    "src/platform/9288s/entry.c",
    "src/platform/9288s/application.c",
    "src/platform/9288s/display.c",
    "src/platform/9288s/input.c",
    "src/platform/9288s/map_input.c",
    "src/platform/9288s/movement_settings.c",
    "src/platform/9288s/menu_input.c",
)
SHARED_RUNTIME=("src/compat/9288t/runtime.c",)
TARGET_ONLY=("src/compat/9288t/bridge.c","src/compat/9288t/support.c")


def production_sources(root: Path, *, host=False, legacy=False):
    if legacy:
        if host:raise ValueError("The legacy binary adapter has no host model")
        return [root/name for name in PLATFORM_SOURCES]
    paths=[] if host else list(PLATFORM_SOURCES)
    paths += [f"src/game/{module}/{name}" for module,names in GAME_MODULES.items() for name in names]
    paths.extend(ABI_SOURCES)
    paths.extend(SHARED_RUNTIME)
    if not host:paths.extend(TARGET_ONLY)
    return [root/name for name in paths]
