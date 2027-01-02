/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100542f0 */
#define XI_TYPED
#include "YmGenerater_SysClose_100542f0.h"
#include "YmAttachments_YmAttachments_are_both_valid_1003b690.h"
#include "YmGenerater_Stop_100538e0.h"
#include "YmGenerater_dtor_10048000.h"
#include "YmResourceFile_fn_10074180_10074180.h"

void YmGenerater_SysClose(uint32_t pnx_entry, struct o_100542f0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_100542f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10053840_7 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10029cd0_v30 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10054322;
        case 2:
            eax = (uintptr_t)((struct o_10053840_7 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10029cd0_v30 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10054333;
        case 3:
            eax = (uintptr_t)((struct o_10053840_7 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10029cd0_v30 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1005433d;
        case 4:
            eax = (uintptr_t)((struct o_10053840_7 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10029cd0_v30 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10054347;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    l_c.f_0 = (uintptr_t)self;
    self->f_0 = (uintptr_t)c_1032b69c;
    self->f_30 = (uintptr_t)c_1032b680;
    l_c.f_0 = 0u;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) YmGenerater_Stop(0u, (uintptr_t)self, 0u, (uintptr_t)(&l_c), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    (XI_AT(-12) YmAttachments_YmAttachments_are_both_valid((struct o_1003b690_0 *)(&self->f_30), (*out_edx), out_edx));
    t3 = (*out_edx);
    if (self->f_a8 == 0)
    {
        edx = t3;
    }
    else
    {
        ecx = (uintptr_t)self->f_a8;
        edx = t3;
    E_10054322:;
        l_c.f_0 = 1u;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)(((struct o_10029cd0_v30 *)ecx)->f_0) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10029cd0_v30 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t4 = (*out_edx);
        self->f_a8 = 0;
        edx = t4;
    }
E_10054333:;
    if (self->f_f8 != 0)
    {
        eax = (uintptr_t)self->f_f8;
    E_1005433d:;
        ((struct o_100538e0_v156 *)eax)->f_164 = 0u;
    }
E_10054347:;
    t5 = (uintptr_t)self->f_14;
    l_c.f_0 = t5;
    *out_eax = t5;
    *out_edx = edx;
    t6 = YmResourceFile_fn_10074180(0u, (struct o_10074180_1 *)g_1047d128, (struct o_10005a40_v6146 *)t5, (*out_eax), (struct o_10074180_1 *)g_1047d128, out_edx, &pnx_callee_esi);
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    *out_eax = ((XI_AT(0) YmGenerater_dtor((struct o_10048000_0 *)self, reg_ebp, reg_ebx, (uint32_t)(*out_edi), t7, (*out_esi), in_fswx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_SysClose(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) YmGenerater_SysClose(((a0) == 0x10054322u ? 1u : (a0) == 0x10054333u ? 2u : (a0) == 0x1005433du ? 3u : (a0) == 0x10054347u ? 4u : 0u), (struct o_100542f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_100542f0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
