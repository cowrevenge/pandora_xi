/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiOpening_do_sys_get_frame_delta_clamped_10018d00.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmResource_fn_10071050_10071050.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CXiOpening_do_sys_get_frame_delta_clamped(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d21;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t edi;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if ((int32_t)xi_ld32(self + (52)) >= 6)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-8)));
        t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
        t2 = in_ecx;
        t3 = machine_edx;
        d4 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t3;
        d5 = xi_fr(pnx_fcw, d4 + (double)(int32_t)xi_ld32(self + (56)));
        xi_fpush(pnx_st, pnx_top, d5);
        t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t7 = machine_edx;
        xi_st32(self + (56), (uint32_t)(t6));
        if ((int32_t)t6 <= 120) goto L_10018d70;
        edx = t7;
        if (xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (52)) * 4u + 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (52)) * 4u + 4u));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
            {
                *out_eax = eax;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                t8 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), edi, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                *out_edx = xi_ld32(self + (52));
                t9 = xi_ld32(self + (52));
                (YmResource_fn_10071050(eax, (uint32_t)(uintptr_t)(self + t9 * 4u + 4u), edi, edx, esi), 0u);
                t10 = machine_edx;
                xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (52)) * 4u + 4u), (uint32_t)(0u));
                edx = t10;
            }
        }
        t11 = xi_ld32(self + (52));
        xi_st32(self + (56), (uint32_t)(0u));
        xi_st32(self + (52), (uint32_t)(t11 + 1u));
        if ((int32_t)(t11 + 1u) >= 6)
        {
            eax = t11 + 1u;
            goto L_10018e4b;
        }
L_10018d70: ;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
        if (xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (52)) * 4u + 4u)) == 0u)
        {
            eax = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (52)) * 4u + 4u));
            edi = xi_ld32(self + (52));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(edi + 0x9a6eu));
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            *out_eax = eax;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
            t12 = (YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), edi + 0x9a6eu, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x1047d128u)), edi, edx, esi, in_ebp, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t13 = machine_edx;
            t14 = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
            xi_st32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t14));
            if (t14 != 0u)
            {
                edx = t13;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                (YmResource_AddRef((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (52)) * 4u + 4u))) + (0))), (uint32_t)(uintptr_t)(xi_ld32(self + (52))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (52)) * 4u + 4u))) + (0))), machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
                t15 = xi_ld32(XI_PTR(unsigned char *, 0x10350f20u + xi_ld32(self + (52)) * 4u));
                xi_st32(pnx_sp0 + (-16), (uint32_t)(t15));
                *out_eax = t15;
                t16 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), t15, eax, 0u, 0u, 0x104e1bf8u, edi, edx, esi, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
                xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (52)) * 4u + 0x1cu), (uint32_t)(t16));
            }
        }
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (52)) * 4u + 0x1cu))) + (0))) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (52)) * 4u + 0x1cu));
            edx = xi_ld32(self + (52));
        }
        else
        {
            edx = xi_ld32(self + (52));
            esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (52)) * 4u + 0x1cu))) + (0))) + (0));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x80808080u));
            t17 = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) * 0x190u + ((uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) * 0x190u) >> 0x1fu) & 0x1ffu)) >> 9u);
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t17));
            t18 = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - (uint32_t)((int32_t)(uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) >> 0x1fu)) >> 1u);
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t18));
            t19 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t19));
            *out_edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32));
            t20 = xi_ld16(XI_PTR(unsigned char *, esi) + (32));
            d21 = xi_fr(pnx_fcw, (double)(int32_t)t18 - xi_fr(pnx_fcw, (double)(int32_t)t19 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))));
            xi_fpush(pnx_st, pnx_top, d21);
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));
            t22 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t23 = machine_edx;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t22));
            *out_edx = t23;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
            t24 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, esi), t22, xi_ld32(pnx_sp0 + (-24)), 0x80808080u, 0u, 0u, in_ebp, in_ebx, esi, edi, edx, esi, in_fswx, in_ebp, in_ebx, edi, edx, esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t25 = machine_edx;
            eax = t24;
            edx = t25;
        }
    }
L_10018e4b: ;
    *out_edx = edx;
    return;
}
