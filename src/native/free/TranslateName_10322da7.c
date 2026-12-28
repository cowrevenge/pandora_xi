/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10322da7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TranslateName_10322da7.h"
#include "free_strcmpi_10314060_10314060.h"

void TranslateName(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi = in_esi;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((int32_t)arg_0x8 < 0) goto L_10322dfa;
    eax = 1u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    ebx = 0u;
L_10322db7: ;
    if (eax == 0u) goto L_10322dfa;
    t1 = ebx + arg_0x8 - (uint32_t)((int32_t)(ebx + arg_0x8) >> 0x1fu);
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + (uint32_t)((int32_t)t1 >> 1u) * 8u));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = free_strcmpi_10314060(XI_CAST(unsigned char *, ecx), t3, t2, in_eax, 0u, ebx, ecx, (uint32_t)((int32_t)(ebx + arg_0x8) >> 0x1fu), esi, (uint32_t)((int32_t)(ebx + arg_0x8) >> 0x1fu), &pnx_callee_edx);
    if (t4 != 0u)
    {
        eax = t4;
        ecx = t2;
        esi = (uint32_t)((int32_t)t1 >> 1u);
        sf = (int32_t)t4 < 0;
        if (!sf)
        {
            ebx = esi + 1u;
        }
        else
        {
            arg_0x8 = (uint32_t)(esi - 1u);
        }
    }
    else
    {
        eax = t4;
        edi = arg1 + (uint32_t)((int32_t)t1 >> 1u) * 8u;
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(edi + 4u));
        ecx = arg3;
    }
    if ((int32_t)ebx <= (int32_t)arg_0x8) goto L_10322db7;
L_10322dfa: ;
    return;
}
