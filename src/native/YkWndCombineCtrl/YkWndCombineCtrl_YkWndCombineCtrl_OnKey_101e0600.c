/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombineCtrl_YkWndCombineCtrl_OnKey_101e0600.h"
#include "CTkItemCtrl_Open_1013a870.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"

uint32_t YkWndCombineCtrl_YkWndCombineCtrl_OnKey(uint32_t arg4, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_101e0625;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_101e0662;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634acu))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x106634acu));
    t2 = (XI_GLOBAL(uint32_t, 0x106634acu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_101e0625: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg4) + (4)) <= 1u)
    {
        eax = (uint32_t)(int16_t)arg1 - 5u;
    }
    else
    {
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t5 = CTkItemInfo_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, 1u, 0u, 0u, in_ebx, in_edi, in_esi, in_zf, (pnx_sp0_src - 0x18u), out_eax, (uint32_t *)(uintptr_t)(out_edx));
        eax = t5;
    }
    t6 = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
    *out_eax = eax;
    *out_edx = t6;
    t7 = (XI_GLOBAL(uint32_t, 0x10578200u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = (CTkItemCtrl_Open(0u, XI_CAST(unsigned char *, t7), arg4, 0u, 1u, t6, 0x101e0670u, in_ebx, in_edi, in_esi, in_zf, in_ebx, (pnx_esp - 0x18u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t9), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_101e0662: ;
    *out_edx = edx;
    return eax;
}
