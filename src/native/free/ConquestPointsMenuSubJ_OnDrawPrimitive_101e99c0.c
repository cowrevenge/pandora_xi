/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e99c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubJ_OnDrawPrimitive_101e99c0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "ConquestPointsMenuSubI_do_Draw_101e97c0.h"
#include "YkWndConquestData_Open_101e8500.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "get_font_by_index_101c8c30.h"

void ConquestPointsMenuSubJ_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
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
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
    t1 = YkWndConquestData_Open(1u, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        esi = t1;
        goto L_101e99f1;
    }
    edx = t2;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t3 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t4 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t3, 1u, t3, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_101e99f1: ;
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t6 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t7 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t6), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    t10 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
    t11 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 0x18u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t11));
    t12 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 8u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0)) + (xi_ld32(XI_PTR(unsigned char *, esi) + (156)) >> 2u & 3u) * 4u + 0x5c8u));
    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t13), t12, t11, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t14 = (*out_ecx);
    t15 = xi_ld8(XI_PTR(unsigned char *, esi) + (158)) & 7u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (156)) >> 4u & 0xfu;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t17 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 0x44u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t17));
    t18 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 8u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t18));
    (ConquestPointsMenuSubI_do_Draw((unsigned char *)(uintptr_t)(uintptr_t)(self), t18, t17, 0u, t16, t15, 0u, in_ebx, in_edi, edx, esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (156));
    t20 = t19 >> 0x13u & 7u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t20));
    t21 = t19 >> 8u & 0xfu;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    t22 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 0x72u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t22));
    t23 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 8u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t23));
    (ConquestPointsMenuSubI_do_Draw((unsigned char *)(uintptr_t)(uintptr_t)(self), t23, t22, 1u, t21, t20, 0u, in_ebx, in_edi, edx, esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t24 = xi_ld32(XI_PTR(unsigned char *, esi) + (156));
    t25 = t24 >> 0x16u & 7u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t25));
    t26 = t24 >> 0xcu & 0xfu;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    t27 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 0xa0u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t27));
    t28 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 8u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t28));
    *out_eax = t27;
    *out_edx = t25;
    t29 = (uint32_t)(uintptr_t)((ConquestPointsMenuSubI_do_Draw((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t28, t27, 2u, t26, t25, 0u, in_ebx, in_edi, edx, esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t30 = (*out_edx);
    *out_edx = t30;
    return;
}
