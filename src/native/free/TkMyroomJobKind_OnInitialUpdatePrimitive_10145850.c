/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10145850 */
#define XI_TYPED
#include "TkMyroomJobKind_OnInitialUpdatePrimitive_10145850.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcMyroomDancerGet_100f0fa0.h"
#include "get_job_level_100f0fb0.h"

uintptr_t TkMyroomJobKind_OnInitialUpdatePrimitive(struct o_10145850_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    struct o_10038e10_v580 *ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_10038e10_v580 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (gcMyroomDancerGet(&pnx_callee_eax), ((struct o_10038e10_v580 *)pnx_callee_eax));
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        ebx = t1;
        edi = 1u;
    L_10145865:;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t4 = get_job_level(edi, (*out_eax));
        t5 = (*out_ecx);
        t6 = (uint32_t)(*out_edx);
        self->a_1c[(int32_t)((uint32_t)edi)] = (uint8_t)((uint8_t)t4);
        if (((int32_t)((uint32_t)edi + 1u)) < 24)
        {
            ecx = t5;
            edx = t6;
            edi = (uint32_t)edi + 1u;
            goto L_10145865;
        }
        edx = t6;
        t7 = g_10485640.f_0_4;
        self->a_1c[(uint8_t)t7] = (uint8_t)((uint8_t)((uint32_t)t7 >> 8u));
        self->a_1c[24] = (uint8_t)g_10485640.f_0_1;
        self->a_1c[25] = (uint8_t)(*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2)));
        t8 = ebx->f_8;
        self->f_18 = t8;
        edi = 1u;
        cf = 0u;
        pf = PARITY((uint8_t)t7);
        zf = ((uint8_t)t7) == 0u;
        sf = ((int32_t)((uint8_t)t7)) < 0;
        of = 0u;
    L_101458a5:;
        if ((self->f_18 & (1u << ((uint32_t)edi & 0x1fu))) != 0u)
        {
            eax = self->f_18;
            edx = 1u << ((uint32_t)edi & 0x1fu);
        }
        else
        {
            eax = self->f_18;
            edx = 1u << ((uint32_t)edi & 0x1fu);
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t9 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, edi, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
        }
        if (((int32_t)((uint32_t)edi + 1u)) < 24)
        {
            cf = ((uint32_t)edi + 1u) < 0x18u;
            pf = PARITY((uint8_t)((uint32_t)edi - 0x17u));
            zf = edi == 0x17u;
            sf = ((int32_t)((uint32_t)edi - 0x17u)) < 0;
            of = ((((uint32_t)edi + 1u) ^ 0x18u) & (((uint32_t)edi + 1u) ^ ((uint32_t)edi - 0x17u))) >> 0x1fu;
            edi = (uint32_t)edi + 1u;
            goto L_101458a5;
        }
        edi = (uint32_t)edi + 1u;
        *out_eax = eax;
        *out_edx = edx;
        t11 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, edi, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t12 = (*out_edx);
        *out_edx = t12;
        t13 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, (uint32_t)edi + 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkMyroomJobKind_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) TkMyroomJobKind_OnInitialUpdatePrimitive((struct o_10145850_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
