/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_tskill2_fn_101e0e30_101e0e30.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkWndCombine_Open_noop_helper_101e1e20.h"
#include "YkWndItem_Open_101f23a0.h"
#include "gcItemOneSpeaceGet_100eb800.h"
#include "menu_tskill2_fn_101e06c0_101e06c0.h"

uint32_t menu_tskill2_fn_101e0e30(struct menu_tskill2 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    self->field_0x70 = (uint32_t)(arg3);
;
    if ((XI_GLOBAL(uint32_t, 0x1057817cu)) == 0u) goto L_101e0e50;
    eax = (XI_GLOBAL(uint32_t, 0x1057817cu));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_101e0e50;
    return eax & 0xffffff00u;
L_101e0e50: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-4)));
    t1 = gcItemOneSpeaceGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), ebx, edx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101e0e77;
    }
    edx = t2;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x8cu));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x8cu, 0u, 0u, 0u, ebx, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x8cu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return t3 & 0xffffff00u;
L_101e0e77: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (menu_tskill2_fn_101e06c0((uint32_t)(uintptr_t)(self)), 0u);
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (92));
    t5 = (XI_GLOBAL(uint32_t, 0x10663740u));
    self->field_0x4c = (uint32_t)(t4);
;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)((XI_GLOBAL(uint32_t, 0x106634d0u))));
    (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), (XI_GLOBAL(uint32_t, 0x106634d0u)), in_df, in_ebp, ebx, in_edi, in_esi, in_zf, in_esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = (XI_GLOBAL(uint32_t, 0x106634d0u));
    xi_st8(XI_PTR(unsigned char *, t6) + (4), (uint8_t)((uint8_t)arg1));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_101e0ec3;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    if (ecx == 2u) goto L_101e0ed9;
    if (ecx == 3u) goto L_101e0ed9;
L_101e0ec3: ;
    if (ecx == 0u)
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1037f2c4u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f2c4u, 1u, ecx, ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, ebx, in_edi, in_esi, 0x1037f2c4u, 1u, ecx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_edx);
        edx = t7;
    }
L_101e0ed9: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1037f2b0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f2b0u, 1u, 0u, ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, ebx, in_edi, in_esi, 0x1037f2b0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    self->field_0x14 = (uint8_t)((uint8_t)arg1);
;
    self->field_0x20 = (uint16_t)((uint16_t)arg2);
;
    if ((XI_GLOBAL(uint32_t, 0x106634b8u)) == 0u)
    {
        eax = (t8 & 0xffff0000u) | (uint16_t)arg2;
        ebx = xi_ld32(pnx_sp0 + (-8));
    }
    else
    {
        eax = (t8 & 0xffff0000u) | (uint16_t)arg2;
        ecx = (XI_GLOBAL(uint32_t, 0x106634b8u));
        edx = t9;
        ebx = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1037f2acu));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t10 = (YkWndCombine_Open_noop_helper(), 0u);
        eax = t10;
    }
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
