/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_fn_101d6110_101d6110.h"
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void YkMyroom_fn_101d6110(uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint8_t)arg1 != 0u) goto L_101d6163;
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u) goto L_101d613c;
    eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (28)) != 1u) goto L_101d613c;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037ec94u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x1037ec94u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
L_101d613c: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0x20000u, edx, 0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u) goto L_101d6189;
    edx = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036fff0u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x1036fff0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
L_101d6163: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0x20000u, edx, 0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        edx = t4;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371648u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x10371648u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
L_101d6189: ;
    return;
}
