/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d63f0 */
#define XI_TYPED
#include "XiSkeletonActor_WalkEffect_100d63f0.h"
#include "CMoGeneratorClone_CreateInstance_100536c0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResource_AddRef_10071e90.h"

/* not converted yet: Idle_11YmGeneraterFP6YmElem_native */
#ifdef XI_JUDGE32
#include "Idle_11YmGeneraterFP6YmElem_native_100496f0.h"
#ifdef XI_STACK
#define Idle_11YmGeneraterFP6YmElem_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uintptr_t)(uint32_t)(Idle_11YmGeneraterFP6YmElem_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a15), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25)))
#else
#define Idle_11YmGeneraterFP6YmElem_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uintptr_t)(uint32_t)(Idle_11YmGeneraterFP6YmElem_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a15), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25)))
#endif
#else
extern uintptr_t Idle_11YmGeneraterFP6YmElem_native(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Idle_11YmGeneraterFP6YmElem_native(sp, ...) (Idle_11YmGeneraterFP6YmElem_native)(__VA_ARGS__)
#endif
/* not converted yet: YmGenerater_create_elem_task */
#ifdef XI_JUDGE32
#include "YmGenerater_create_elem_task_100531d0.h"
#ifdef XI_STACK
#define YmGenerater_create_elem_task(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18) (YmGenerater_create_elem_task)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define YmGenerater_create_elem_task(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18) (YmGenerater_create_elem_task)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void YmGenerater_create_elem_task(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmGenerater_create_elem_task(sp, ...) (YmGenerater_create_elem_task)(__VA_ARGS__)
#endif
void XiSkeletonActor_WalkEffect(uint32_t pnx_entry, struct o_100d63f0_1 *self, struct o_100013c0_t3 *arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, struct o_100d63f0_1 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1009d0f0_v652 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100d63f0_v157 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_100d6403;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_100d640f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_100d6411;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d6420;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d6428;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d642f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d6439;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d643d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d643f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d6452;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d6456;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d645a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d645e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d6460;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d6480;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d648a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d648e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d6490;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_100d64c9;
        default:
            break;
    }
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_1e4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        edx = t3;
    E_100d6403:;
        if (self->f_764 != 0)
        {
            ecx = self->f_764;
            edx = (uint32_t)edx & 0xffffff00u;
        }
        else
        {
            ecx = self->f_764;
            edx = (uint32_t)edx & 0xffffff00u;
        E_100d640f:;
            edx = ((uint32_t)edx & 0xffffff00u) | 1u;
        }
    E_100d6411:;
        if (self->f_764 == 0)
        {
            eax = self->f_764;
            goto L_100d6452;
        }
        eax = self->f_764;
    E_100d6420:;
        if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
        {
            goto L_100d6452;
        }
    E_100d6428:;
        if ((uintptr_t)arg1 == (*((struct o_10074870_0 **)ecx))->f_28)
        {
            goto L_100d6452;
        }
    E_100d642f:;
        if (self->f_764 == 0)
        {
        E_100d643d:;
            eax = 0u;
        }
        else
        {
            eax = self->f_764;
        E_100d6439:;
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        }
    E_100d643f:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t4 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)eax, (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t5 = (*out_edx);
        self->f_764 = 0u;
        eax = t4;
        edx = t5;
    L_100d6456:;
    E_100d6456:;
        if (arg1 == 0)
        {
        E_100d645e:;
            ecx = 0u;
        }
        else
        {
        E_100d645a:;
            ecx = arg1->f_0;
        }
    E_100d6460:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t6 = ((struct o_100d63f0_v157 *)(XI_AT(-24) CMoGeneratorClone_CreateInstance(0u, (uintptr_t)((struct o_100d63f0_v138 *)ecx), (struct o_1003b7b0_1 *)self, (uintptr_t)self, in_df, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t7 = (*out_edx);
        t6->f_64 = (uintptr_t)self;
        *out_edx = t7;
        (YmResource_AddRef((uintptr_t)t6, (uintptr_t)t6, (uintptr_t)t6, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t8 = (*out_edx);
        t9 = t6->f_14;
        self->f_764 = t9;
        eax = t9;
        edx = t8;
        esi = (uintptr_t)t6;
    L_100d6490:;
    E_100d6490:;
        ((struct o_100d63f0_v172 *)esi)->f_cc = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t10 = (YmGenerater_create_elem_task(-12, 0x0u, (uintptr_t)((struct o_100d63f0_v172 *)esi), in_df, (*out_eax), (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t11 = (*out_edx);
        ((struct o_100d63f0_v172 *)esi)->f_d0 = 0x461c4000u;
        ((struct o_100d63f0_v172 *)esi)->f_c8 = 0u;
        Idle_11YmGeneraterFP6YmElem_native(-16, 0x0u, (uintptr_t)((struct o_100d63f0_v172 *)esi), in_df, t10, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        ((struct o_100d63f0_v172 *)esi)->f_c8 = 0x461c4400u;
    }
E_100d64c9:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100d6452:;
E_100d6452:;
    if (((uint8_t)edx) == 0u)
    {
        goto L_100d6480;
    }
    goto L_100d6456;
L_100d6480:;
E_100d6480:;
    if (self->f_764 == 0)
    {
    E_100d648e:;
        esi = 0u;
    }
    else
    {
        edi = self->f_764;
    E_100d648a:;
        esi = ((struct o_100013c0_t3 *)edi)->f_0;
    }
    goto L_100d6490;
    return;
}

#undef Idle_11YmGeneraterFP6YmElem_native
#undef YmGenerater_create_elem_task
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_WalkEffect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) XiSkeletonActor_WalkEffect(((a0) == 0x100d6403u ? 1u : (a0) == 0x100d640fu ? 2u : (a0) == 0x100d6411u ? 3u : (a0) == 0x100d6420u ? 4u : (a0) == 0x100d6428u ? 5u : (a0) == 0x100d642fu ? 6u : (a0) == 0x100d6439u ? 7u : (a0) == 0x100d643du ? 8u : (a0) == 0x100d643fu ? 9u : (a0) == 0x100d6452u ? 10u : (a0) == 0x100d6456u ? 11u : (a0) == 0x100d645au ? 12u : (a0) == 0x100d645eu ? 13u : (a0) == 0x100d6460u ? 14u : (a0) == 0x100d6480u ? 15u : (a0) == 0x100d648au ? 16u : (a0) == 0x100d648eu ? 17u : (a0) == 0x100d6490u ? 18u : (a0) == 0x100d64c9u ? 19u : 0u), (struct o_100d63f0_1 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (struct o_100d63f0_1 *)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
