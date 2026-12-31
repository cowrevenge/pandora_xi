/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ebd70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemTrophyAbsenceSet_wrapper_100ebd70.h"
#include "gcItemTrophyAbsenceSet_100ebd10.h"

uint32_t gcItemTrophyAbsenceSet_wrapper(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edx = in_edx;
    esi = 0u;
    edi = 0u;
L_100ebd7b: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + esi + 0x1951cu)) == 2u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x1954cu)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x1954cu));
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            gcItemTrophyAbsenceSet(XI_CAST(unsigned char *, (*out_ecx)), edi, edx, (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t1 = (*out_edx);
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            edx = t1;
        }
    }
    if ((int32_t)(esi + 0x58u) < 880)
    {
        esi = esi + 0x58u;
        edi = edi + 1u;
        goto L_100ebd7b;
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
