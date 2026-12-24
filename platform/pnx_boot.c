/* platform/pnx_boot.c - the DLL-side boot seam for host64 (M1). NOT YET LINKED.
 *
 * This file lives in platform/ until the campaign256 pipeline is green: tools/build.py counts
 * every .c under src/native as a FFXiMain function (the board's denominator) and links a fixed
 * extras set from runtime/ (see NON_UNIT_OBJECTS there). Adding it to the link is the commit
 * AFTER the SP0VAL release lands, together with the generated exports .def - one variable at a
 * time, and never a red tree (RULES).
 *
 * WHAT IT DOES. The retail DllMain is vendor harness ground (their platform/runtime boots the
 * image); the product's boot is OUR sequence over the boot call graph (notes/BOOTGRAPH.csv,
 * 2,719 units, import-boundary reachable). pnx_boot is that sequence:
 *   1. take the image bytes' load facts (preferred vs actual base) -> rt_reloc_delta, and the
 *      guest window base -> rt_guest_base (the two numbers runtime/xi_image.c owns);
 *   2. walk the boot list IN ORDER calling each cow_fn_<entry> - the order is the generated
 *      pnx_bootlist.c from platform/gen_bootlist.py (from BOOTGRAPH.csv: reach_count desc, then
 *      entry), so boot order is data with provenance, not a hand-typed list that drifts;
 *   3. hand back 0 only if the whole list returned; the host prints the first refusal and stops.
 * pnx_frame_tick is the M4 seam: today it pumps the user32 shim message loop; the D3D8->DX12
 * frame path attaches here, NOT inside any unit.
 *
 * EXPORTS. host64 resolves these by name (LoadLibrary of our DLL): pnx_boot, pnx_frame_tick, and
 * the guest-door handler hook pnx_gcall_at_impl (runtime/pnx_gcall.c declares the pointer; the
 * .def exports the VARIABLE so the host can install the handler before boot - loud-abort style,
 * a silently-wrong door is how a green board lies). All three are dllexport'd via the generated
 * runtime exports .def, never by scribbling attributes across units.
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "pnx_boot.h"

typedef int (*pnx_boot_unit_fn_unused)(void);   /* the real typedef lives in pnx_boot.h */

/* the generated boot list lives in pnx_boot.h (struct + externs) - one definition, imported. */

/* runtime/xi_image.c owns these two numbers; only the loader (here) may write them. */
extern unsigned char *rt_guest_base;
extern uint32_t rt_reloc_delta;

/* the guest-door handler (runtime/pnx_gcall.c): the host installs its own before pnx_boot. */
extern uint32_t (*pnx_gcall_at_impl)(uint32_t esp, uint32_t target, uint32_t mask,
                                     uint32_t eax, uint32_t ecx, uint32_t edx,
                                     unsigned n, const uint32_t *args);

/* message pump + frame seam. The vendored portable runtime does not provide pnx_runtime_pump
 * (audited 2026-12-24: gwin.c only reserves memory); for M1 the frame seam is an honest no-op.
 * M4 attaches the real pump + D3D8->DX12 here, NOT inside any unit. */
static void pnx_runtime_pump(void) { /* M1: no window is created yet; M4 owns this */ }

/* the entry the boot loop is executing right now (host64's watchdog thread reads this through
 * the exported DATA symbol; a unit that never returns is NAMED, not silently spun). */
volatile uint32_t pnx_boot_current;

/* BOOKED skips (M1 boot mechanics): PNX_BOOT_SKIP is a comma list of hex entries that are known
 * data-tier units (they need the DAT/real caller context, the M2-M3 lane). Skipping is LOUD: the
 * line prints on every run and the list lives in build/boot_skip_list.txt (owned by
 * build/boot_iter257.py). A skipped unit is NOT proved - it is booked, visible, never silent. */
static int entry_skipped(uint32_t e)
{
    static const char *list;
    static int loaded;
    char buf[4096];
    char *tok;
    if (!loaded) { list = getenv("PNX_BOOT_SKIP"); loaded = 1; }
    if (!list || !*list) { return 0; }
    strncpy(buf, list, sizeof buf - 1);
    buf[sizeof buf - 1] = 0;
    tok = strtok(buf, ",");
    while (tok) {
        if ((uint32_t)strtoul(tok, NULL, 16) == e) { return 1; }
        tok = strtok(NULL, ",");
    }
    return 0;
}

static uint32_t image_preferred_base(const unsigned char *bytes)
{
    /* PE OptionalHeader ImageBase at its documented offset; the host already mapped the file,
     * this is the fact we need for rt_reloc_delta and nothing else. */
    const uint32_t e_lfanew = *(const uint32_t *)(bytes + 0x3C);
    return *(const uint32_t *)(bytes + e_lfanew + 0x18 + 0x1C); /* x64 OptHdr ImageBase (low u32:
        FFXiMain is a 32-bit image's rewrite; the product base fits in 32 bits by RULES) */
}

int pnx_boot(const void *image_bytes, uint32_t image_size, uintptr_t actual_base)
{
    const unsigned char *img = (const unsigned char *)image_bytes;
    /* M1 diagnostic (audited 2026-12-24): the lifted DllMain unit carries strong T definitions of
     * sprintf/_vsnprintf (retail's own printf, lifted); a formatted fprintf from the DLL can bind
     * its internals to that guest-semantics code and AV. This line proves/disproves it: an args-
     * free print must appear, an args print may not. */
    fprintf(stderr, "pnx_boot: enter (no args)\n");
    fprintf(stderr, "pnx_boot: enter bytes=%p size=%u base=0x%08x\n",
            image_bytes, image_size, (unsigned)actual_base);
    if (!image_bytes || image_size < 0x1000u) {
        fprintf(stderr, "pnx_boot: no image bytes (%p, %u)\n", image_bytes, image_size);
        return 1;
    }
    if (!rt_guest_base) {
        fprintf(stderr, "pnx_boot: the guest window is not reserved - gwin path did not run\n");
        return 2;
    }
    if (!pnx_gcall_at_impl) {
        fprintf(stderr, "pnx_boot: host did not install the guest-door handler\n");
        return 3;
    }
    {
        uintptr_t pref = (uintptr_t)image_preferred_base(img);
        rt_reloc_delta = (uint32_t)(actual_base - pref);
    }
    for (unsigned i = 0; i < pnx_bootlist_n; i++) {
        if (!pnx_bootlist[i].fn) {
            fprintf(stderr, "pnx_boot: bootlist item %u (0x%08x) has no body - refuse\n",
                    i, pnx_bootlist[i].entry);
            return 100 + i;             /* the FIRST refusal is the next campaign item */
        }
        /* M1 trace (audited 2026-12-24): the boot died 0xC0000005 before naming a unit; the unit
         * count is small and the first refusal/crash is the campaign item, so every unit is named. */
        fprintf(stderr, "pnx_boot: unit %u/0x%08x\n", i, pnx_bootlist[i].entry);
        if (entry_skipped(pnx_bootlist[i].entry)) {
            fprintf(stderr, "pnx_boot: SKIP BOOKED 0x%08x (data-tier, M2-M3 list)\n",
                    pnx_bootlist[i].entry);
            continue;
        }
        pnx_boot_current = pnx_bootlist[i].entry;   /* the host's watchdog names a hang by this */
        pnx_bootlist[i].fn();
    }
    pnx_boot_current = 0u;                          /* boot done: disarm the watchdog */
    return 0;
}

void pnx_frame_tick(void) { pnx_runtime_pump(); }

/* M1 load fix (audited 2026-12-24): the DLL must load in a bare host process. The CRT's dll
 * entry is what fails attach (the campaign never LoadLibrary'd this DLL - the judge lane links
 * the objects into an exe, so this path was untested). Nothing in the product has static
 * initializers (no .CRT/TLS content: checked with llvm-objdump), so the entry is ours and
 * honest: accept and move on. pnx_boot is the real startup, called by host64 when it chooses. */
#include "windows.h"
/* The TRUE entry the CRT's startup calls at attach. The tree's rewritten retail entry unit
 * (free_DllMain_1000f5a0.c) defines the guest-shaped DllMain - proof (audited 2026-12-24): a
 * mini DLL of that one unit + its deps LoadLibrary-fails 1114, exactly like the full DLL. The
 * CRT cannot call guest code with no guest window at attach, so build_host EXCLUDES that unit
 * from the DLL link (nothing references it there - the bootlist does not) and this honest
 * accept-and-return-TRUE is what the loader runs. The judge lane still judges the unit. */
BOOL WINAPI DllMain(void *h, unsigned long reason, void *reserved)
{
    (void)h; (void)reason; (void)reserved;
    return TRUE;
}
