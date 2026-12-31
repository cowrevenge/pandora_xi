/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d2f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_dtor_101d2f00.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_SetTargetMyroomCallBack_101594d0.h"
#include "CTkMenuMng_DeleteDrawMenu_1015e8a0.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkMyroom_FreeFurniture_101d3dc0.h"
#include "YkMyroom_YkMyroom_FreeMyroomFile_101d31b0.h"
#include "YkMyroom_YkMyroom_ReleaseObject38_101d30b0.h"
#include "operator_delete_10311bf0.h"

void YkMyroom_YkMyroom_dtor(struct YkMyroom *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    self->field_0x0 = (uint32_t)(0x103384a4u);
;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YkMyroom_FreeFurniture(XI_PTRP(unsigned char *, self), in_eax, (*out_edx), (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    t3 = (YkMyroom_YkMyroom_ReleaseObject38((uint32_t)(uintptr_t)(self), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    *out_eax = (CTkInputCtrl_SetTargetMyroomCallBack(XI_CAST(uint32_t *, t5), 0u), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x106631dcu)) == 0u)
    {
        ecx = t6;
        edx = t7;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106631dcu));
        edx = t7;
        t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        *out_eax = t8;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t9 = (CTkMenuMng_DeleteDrawMenu(XI_CAST(unsigned char *, 0x10621838u), t8, 0u, edx, 0u, (pnx_esp - 0x8u), t8, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t10 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x106631dcu)) == 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x106631dcu));
            edx = t10;
        }
        else
        {
            eax = t9;
            ecx = (XI_GLOBAL(uint32_t, 0x106631dcu));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            t11 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            pnx_esp = pnx_sp0_src - 0x4u;
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x106631dcu) = (uint32_t)(0u);
;
            ecx = t12;
            edx = t13;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106631e0u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106631e0u));
        t14 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        *out_eax = t14;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t15 = (CTkMenuMng_DeleteDrawMenu(XI_CAST(unsigned char *, 0x10621838u), t14, 0u, edx, 0u, (pnx_esp - 0x8u), t14, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t16 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x106631e0u)) == 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x106631e0u));
            edx = t16;
        }
        else
        {
            eax = t15;
            ecx = (XI_GLOBAL(uint32_t, 0x106631e0u));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            t17 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            pnx_esp = pnx_sp0_src - 0x4u;
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
            t18 = (*out_ecx);
            t19 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x106631e0u) = (uint32_t)(0u);
;
            ecx = t18;
            edx = t19;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106631e4u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106631e4u));
        t20 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        *out_eax = t20;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t21 = (CTkMenuMng_DeleteDrawMenu(XI_CAST(unsigned char *, 0x10621838u), t20, 0u, edx, 0u, (pnx_esp - 0x8u), t20, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t22 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x106631e4u)) == 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x106631e4u));
            edx = t22;
        }
        else
        {
            eax = t21;
            ecx = (XI_GLOBAL(uint32_t, 0x106631e4u));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            t23 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            pnx_esp = pnx_sp0_src - 0x4u;
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
            t24 = (*out_ecx);
            t25 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x106631e4u) = (uint32_t)(0u);
;
            ecx = t24;
            edx = t25;
        }
    }
    t26 = (self->l_info);
    *out_eax = t26;
    pnx_esp = pnx_sp0_src - 0x4u;
    t27 = operator_delete(t26, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t28 = (*out_edx);
    *out_edx = t28;
    t29 = (YkMyroom_YkMyroom_FreeMyroomFile(XI_PTRP(struct YkMyroom *, self), 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 0u, eax, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_edx);
    *out_eax = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
