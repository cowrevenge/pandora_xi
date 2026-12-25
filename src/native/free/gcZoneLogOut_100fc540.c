/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneLogOut_100fc540.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneFlgOrSet_100fc180.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcZoneLogOut(uint32_t eax, uint32_t edx, uint32_t esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t saved_esi = esi;

    /* 100fc540: mov eax, dword ptr [0x104dfd98] */
    eax = (XI_GLOBAL(uint32_t, 0x104DFD98u));

    /* 100fc546: test eax, eax / 100fc548: je 0x100fc55e */
    if (eax == 0u)
    {
        /* 100fc55e: xor al, al */
        eax &= 0xFFFFFF00u;

        *out_edx = edx;
        *out_esi = saved_esi;
        return eax;
    }

    /* 100fc54a..100fc550: push 1; push 1; push 0xb; call 0x100fc3c0 */
    /* callee is cdecl (caller pops), source-order args are 0xb, 1, 1 */
    eax = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xBu, 1u, 1u, (*out_ecx), 0u, edx, edx, 0xBu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    edx = (*out_edx);

    /* 100fc555: mov esi, eax */
    esi = eax;

    /* 100fc557: add esp, 0xc is handled by cow_cdecl popping the three args. */

    /* 100fc55a: test esi, esi / 100fc55c: jne 0x100fc562 */
    if (esi == 0u)
    {
        /* 100fc55e: xor al, al */
        eax &= 0xFFFFFF00u;

        *out_edx = edx;
        *out_esi = saved_esi;
        return eax;
    }

    /* 100fc562: push 2 */
    /* 100fc564: mov word ptr [esi + 0x18], 1 */
    xi_st16(XI_PTR(unsigned char *, esi) + (24), (uint16_t)((uint16_t)1u));

    /* 100fc56a: call 0x100fc180 */
    /*
       The original leaves the argument for FUN_100fc180 on the stack until the
       later "add esp, 0x10" after FUN_100ddd20.  To preserve that stack layout
       for the callees, push the argument manually and call with zero arguments
       so cow_cdecl does not pop it.
    */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    arg_0x4 = (uint32_t)(2u);
    (void)pnx_gcall_at(pnx_esp, 0x100FC180u, 0x0u, 0u, 0u, 0u, 0u);
    edx = (*out_edx);

    /* 100fc56f..100fc574: push 0; push 0x1c; push esi; call 0x100ddd20 */
    /* callee is cdecl (caller pops), source-order args are esi, 0x1c, 0 */
    eax = (enQueSet(esi, 0x1Cu, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    edx = (*out_edx);

    /* 100fc579: add esp, 0x10 */
    /*
       cow_cdecl has already popped the three arguments for FUN_100ddd20
       (12 bytes).  Pop the remaining 4 bytes left from the earlier
       FUN_100fc180 argument.
    */
    pnx_esp = pnx_sp0_src - 0x0u;

    /* 100fc57c: mov al, 1 */
    eax = (eax & 0xFFFFFF00u) | 1u;

    *out_edx = edx;
    *out_esi = saved_esi;
    return eax;
    return eax;
}
