/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d4330 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"
#include "CXiSkeletonActor_LoadSkeletonSync_100d2f60.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiSkeletonActor_fn_100d7020_100d7020.h"
#include "YmTask_fn_100748f0_100748f0.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_Create(uint32_t pnx_entry, struct o_100d4330_1 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100d4330_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10010d20_v747 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d433d;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d434d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d4354;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d4356;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d4364;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d4369;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100d438c;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100d439b;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100d439d;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d43a8;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d43bb;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d43c9;
        default:
            break;
    }
    if (self->f_70 == 0u)
    {
        eax = self->f_70;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        eax = self->f_70;
    E_100d433d:;
        t1 = ((struct o_1002c990_v208 *)eax)->f_120;
        if (((uint32_t)t1 >> 7u) & 1u)
        {
            eax = t1;
            goto L_100d4354;
        }
        eax = t1;
    E_100d434d:;
        if (!(((uint32_t)eax >> 8u) & 1u))
        {
            eax = (uint32_t)eax >> 8u;
            ebx = (uint32_t)in_ebx & 0xffffff00u;
            goto L_100d4356;
        }
        eax = (uint32_t)eax >> 8u;
    L_100d4354:;
    E_100d4354:;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    }
L_100d4356:;
E_100d4356:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t2 = self->f_0;
    t3 = XI_CALL_AT(-8, (uintptr_t)((struct o_1003c7d0_v16 *)t2)->f_304, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t4 = (uintptr_t)((void *)(*out_ecx));
    t5 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        goto L_100d43c9;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_100d4364:;
    if (((uint8_t)ebx) == 1u)
    {
        goto L_100d43c9;
    }
E_100d4369:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = ((struct o_10010d20_v747 *)(XI_AT(-28) Mem_AllocFromArea(((void *)(*out_ecx)), 0x48u, 4u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t7 = (*out_edx);
    t8 = YmTask_fn_100748f0(t6, t7, out_edx);
    t9 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t6 == 0)
    {
        edx = t9;
    E_100d439b:;
        eax = 0u;
    }
    else
    {
        eax = t8;
        edx = t9;
        edi = (uintptr_t)t6;
    E_100d438c:;
        {
            pnx_callee_eax = eax;
            *out_edx = edx;
            t10 = ((XI_AT(-24) XiSkeletonActor_fn_100d7020((struct o_100d6fe0_0 *)edi, (uintptr_t)self, (uintptr_t)c_100d2f40, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
E_100d439d:;
    self->f_a08 = eax;
    if (eax != 0)
    {
        goto L_100d43bb;
    }
E_100d43a8:;
    *out_ebx = ebx;
    *out_eax = arg1;
    t12 = (XI_AT(-16) CXiSkeletonActor_LoadSkeletonSync(0u, (uintptr_t)self, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t12 & 0xffffff00u) | 1u;
L_100d43bb:;
E_100d43bb:;
    ((struct o_100d4330_v135 *)eax)->f_44 = arg1;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100d43c9:;
E_100d43c9:;
    *out_ebx = ebx;
    *out_eax = eax;
    t13 = (XI_AT(-16) CXiSkeletonActor_LoadSkeletonSync(0u, (uintptr_t)self, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t13 & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_Create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) XiSkeletonActor_XiSkeletonActor_Create(((a0) == 0x100d433du ? 1u : (a0) == 0x100d434du ? 2u : (a0) == 0x100d4354u ? 3u : (a0) == 0x100d4356u ? 4u : (a0) == 0x100d4364u ? 5u : (a0) == 0x100d4369u ? 6u : (a0) == 0x100d438cu ? 7u : (a0) == 0x100d439bu ? 8u : (a0) == 0x100d439du ? 9u : (a0) == 0x100d43a8u ? 10u : (a0) == 0x100d43bbu ? 11u : (a0) == 0x100d43c9u ? 12u : 0u), (struct o_100d4330_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_100d4330_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
