/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10143af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_fn_10143af0_10143af0.h"
#include "CTkItemData_GetItemDataMenber_wrapper_shared_step_10141e70.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "FFwNumLabel_DrawNumber_10131440.h"
#include "menu_mp_fn_10141c20_10141c20.h"

uint32_t menu_mp_fn_10143af0(struct menu_mp *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    XI_GLOBAL(uint32_t, 0x103714e8u) = (uint32_t)(1u);
;
    eax = 1u;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
L_10143b18: ;
    t1 = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 1u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_eax = t1;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x34u);
    t2 = menu_mp_fn_10141c20(t1, eax, out_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint16_t)t2 == 0u)
    {
        ecx = t3;
        edx = t4;
        edi = t2;
    }
    else
    {
        edi = t2;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
        t5 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (XI_GLOBAL(uint32_t, 0x103714e8u)) + 0x167u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_ebx = 0u;
        *out_edi = edi;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        pnx_esp = pnx_sp0_src - 0x14u;
        (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, (uint32_t)(xi_ld32((const unsigned char *)(uintptr_t)(((uint32_t)(uintptr_t)(self)) + 8u)))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t5, 1u, 0u, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
        t7 = xi_ld32(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t7));
        t8 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(edi + 0x7400u));
        *out_edx = t6;
        t9 = (XI_GLOBAL(uint32_t, 0x10621808u));
        (CTkItemData_IsLoaded(edi + 0x7400u, t8, t7, 0x3f800000u, 0u, 0x80808080u, 0u, eax, 0u, 0u, esi, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)((pnx_esp - 0x20u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        ecx = t10;
        edx = t11;
        edi = edi + 0x7400u;
    }
    t12 = (XI_GLOBAL(uint32_t, 0x103714e8u)) + 1u;
    t13 = (XI_GLOBAL(uint32_t, 0x103714e8u));
    XI_GLOBAL(uint32_t, 0x103714e8u) = (uint32_t)(t12);
;
    if ((int32_t)(t13 + 1u) <= 12)
    {
        eax = t12;
        goto L_10143b18;
    }
    eax = t12;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = 0u;
    *out_edi = edi;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    pnx_esp = pnx_sp0_src - 0x14u;
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, (uint32_t)(xi_ld32((const unsigned char *)(uintptr_t)(((uint32_t)(uintptr_t)(self)) + 8u)))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0xdu, 1u, 0u, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    t15 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t15));
    t16 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t16));
    *out_eax = t15;
    *out_edx = t14;
    t17 = (CTkItemData_GetItemDataMenber_wrapper_shared_step(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t17));
    *out_edx = t18;
    t19 = (CTkItemData_IsLoaded(t17, xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), 0x3f800000u, 0u, 0x80808080u, 0u, eax, 0u, 0u, esi, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)((pnx_esp - 0x20u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
    esi = (uint32_t)(uintptr_t)(self) + 0x28u;
    edi = 0xau;
L_10143bc5: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    t21 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (30));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t21));
    *out_ebx = 0u;
    *out_edx = t21;
    pnx_esp = pnx_sp0_src - 0x14u;
    t22 = FFwNumLabel_DrawNumber(XI_CAST(unsigned char *, esi), 0x80808080u, eax, 0u, 0u, edi, esi, (pnx_esp - 0xcu), t21);
    t23 = (*out_edx);
    if (edi != 1u)
    {
        eax = t22;
        edx = t23;
        esi = esi + 0x20u;
        edi = edi - 1u;
        goto L_10143bc5;
    }
    eax = t22;
    edx = t23;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax;
}
