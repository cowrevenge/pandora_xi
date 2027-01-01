/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029a350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqinSkin_ResizeItemArray_1029a350.h"
#include "sqMemRealloc_10275eb0.h"

uint32_t SqinSkin_ResizeItemArray(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t t1;
    uint32_t t2;
    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_1029a38f;
    }
    if ((int32_t)arg2 <= 0)
    {
        eax = in_eax;
        goto L_1029a38f;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = sqMemRealloc(0u, XI_CAST(unsigned char *, t1), 0x195u, arg2 * 4u, 0x103bc310u, 0x195u, eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x1cu), t1, arg2 * 4u, 0x103bc310u, 0x195u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    if (t2 == 0u)
    {
        eax = t2;
        goto L_1029a38f;
    }
    eax = t2;
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(eax));
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_1029a38f: ;
    return eax & 0xffffff00u;
    return eax;
}
