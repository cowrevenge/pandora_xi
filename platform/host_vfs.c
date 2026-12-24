/* platform/host_vfs.c - the M1 host's vfs answers for the vendored import shims (k32_io.c).
 *
 * The vendor's real vfs.c serves the DAT archive (M3's lane: the game's files by number). M1 has
 * no DAT: files are just host files under the launch directory. So every path is TRANSPARENT -
 * resolved against the process cwd, no overlay - and that is booked here, not hidden:
 *   vfs_overlay_path returns 0: 'no overlay entry', which is exactly how k32_io skips that lane;
 *   the rest are real GetFullPathName/SetCurrentDirectory calls.
 * When M3 lands, this file is replaced by the vendor's vfs.c (read-only), not grown.
 */
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#include "windows.h"

static char g_cwd[MAX_PATH] = ".";

int vfs_full_path(const char *guest, char *out, size_t n)
{
    DWORD r;
    if (!guest || !out || n == 0) { return 0; }
    r = GetFullPathNameA(guest, (DWORD)n, out, NULL);
    return r != 0 && r < (DWORD)n;
}

int vfs_host_path(const char *guest, char *host, size_t n)
{
    /* M1: guest paths ARE host paths (no DAT remap yet). */
    return vfs_full_path(guest, host, n);
}

int vfs_overlay_path(const char *guest, char *host, size_t n)
{
    (void)guest; (void)host; (void)n;
    return 0;                     /* no overlay before M3's DAT vfs - the shim's documented skip */
}

const char *vfs_cwd(void)
{
    return g_cwd;
}

int vfs_set_cwd(const char *guest)
{
    if (!guest || !SetCurrentDirectoryA(guest)) { return 0; }
    if (GetFullPathNameA(".", (DWORD)sizeof g_cwd, g_cwd, NULL) == 0) { return 0; }
    return 1;
}
