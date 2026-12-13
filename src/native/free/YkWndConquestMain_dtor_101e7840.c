/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e7840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_dtor_101e7840.h"
#include "CTkObject_dtor_10126330.h"
#include "ConquestRankingsMenu_close_101e7ed0.h"

void YkWndConquestMain_dtor(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x10339bc0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (ConquestRankingsMenu_close(eax, edx), 0u);
    t2 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x10663650u)) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663650u));
        edx = t2;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))))(ecx, 1u);
        t5 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10663650u) = (uint32_t)(0u);
;
        eax = t4;
        edx = t5;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066364cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066364cu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))))(ecx, 1u);
        t8 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066364cu) = (uint32_t)(0u);
;
        eax = t7;
        edx = t8;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663654u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663654u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))))(ecx, 1u);
        t11 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10663654u) = (uint32_t)(0u);
;
        eax = t10;
        edx = t11;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663658u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663658u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t12 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t13 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))))(ecx, 1u);
        t14 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10663658u) = (uint32_t)(0u);
;
        eax = t13;
        edx = t14;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066365cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066365cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t15 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t16 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))))(ecx, 1u);
        t17 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066365cu) = (uint32_t)(0u);
;
        eax = t16;
        edx = t17;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663660u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663660u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t18 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t19 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (0))))(ecx, 1u);
        t20 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10663660u) = (uint32_t)(0u);
;
        eax = t19;
        edx = t20;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663664u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663664u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t21 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t22 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (0))))(ecx, 1u);
        t23 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10663664u) = (uint32_t)(0u);
;
        eax = t22;
        edx = t23;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663668u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663668u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t24 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t25 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (0))))(ecx, 1u);
        t26 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10663668u) = (uint32_t)(0u);
;
        eax = t25;
        edx = t26;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066366cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066366cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t27 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t28 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (0))))(ecx, 1u);
        t29 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066366cu) = (uint32_t)(0u);
;
        eax = t28;
        edx = t29;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663670u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663670u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t30 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t31 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (0))))(ecx, 1u);
        t32 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10663670u) = (uint32_t)(0u);
;
        eax = t31;
        edx = t32;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663674u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663674u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t33 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t34 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t33) + (0))))(ecx, 1u);
        t35 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10663674u) = (uint32_t)(0u);
;
        eax = t34;
        edx = t35;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663678u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663678u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t36 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t37 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t36) + (0))))(ecx, 1u);
        t38 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10663678u) = (uint32_t)(0u);
;
        eax = t37;
        edx = t38;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066367cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066367cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t39 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t40 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t39) + (0))))(ecx, 1u);
        t41 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066367cu) = (uint32_t)(0u);
;
        eax = t40;
        edx = t41;
    }
    xi_st32(self + (0), (uint32_t)(0x10333360u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkObject_dtor(); return;
    return;
}
