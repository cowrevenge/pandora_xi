/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f740 */
#define XI_TYPED
#include "FsFileThreadManager_init_1019f740.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsThread_ctor_101b93d0.h"
#include "XiFileBase_init_101be450.h"

/* not converted yet: FsFileThreadSync_ctor */
#ifdef XI_JUDGE32
#include "FsFileThreadSync_ctor_101a07e0.h"
#ifdef XI_STACK
#define FsFileThreadSync_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(FsFileThreadSync_ctor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define FsFileThreadSync_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(FsFileThreadSync_ctor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t FsFileThreadSync_ctor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsFileThreadSync_ctor(sp, ...) (FsFileThreadSync_ctor)(__VA_ARGS__)
#endif
uint32_t FsFileThreadManager_init(uint32_t pnx_entry, struct o_1019f740_1 *self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1019f740_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_1019f740_11 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1000be50_v51 *t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_1019f740_11 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019f74a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019f751;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019f75d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019f75f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019f761;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019f76b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019f772;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019f782;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019f784;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019f786;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019f790;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019f794;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019f79e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019f7a6;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019f7b7;
        default:
            break;
    }
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1019f74a:;
    if (eax == 0)
    {
    E_1019f75f:;
        eax = 0u;
    }
    else
    {
    E_1019f751:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t4 = FsFileThreadSync_ctor(-12, 0x0u, eax, arg1, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi);
        }
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    E_1019f75d:;
    }
E_1019f761:;
    self->f_8 = eax;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t7 = ((struct o_1019f740_11 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t8 = (*out_edx);
    eax = (uintptr_t)t7;
    edx = t8;
E_1019f76b:;
    if (eax == 0)
    {
    E_1019f784:;
        eax = 0u;
    }
    else
    {
    E_1019f772:;
        t9 = self->f_8;
        *out_eax = (uintptr_t)((struct o_1019f740_11 *)eax);
        *out_edx = t9;
        t10 = ((struct o_1019f740_11 *)FsThread_ctor((struct o_101b93d0_0 *)((struct o_1019f740_11 *)eax), (uintptr_t)c_1019fb10, t9));
        t11 = (*out_edx);
        eax = (uintptr_t)t10;
        edx = t11;
    E_1019f782:;
    }
E_1019f786:;
    t12 = self->f_8;
    self->f_4 = ((struct o_1019f740_11 *)eax);
    if (t12 == 0)
    {
        goto L_1019f7b7;
    }
E_1019f790:;
    if (eax == 0)
    {
        goto L_1019f7b7;
    }
E_1019f794:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XiFileBase_init(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_edx);
    edx = t13;
E_1019f79e:;
    *out_eax = (uintptr_t)self->f_4->f_0;
    t14 = self->f_4->f_0;
    t15 = XI_CALL_AT(-4, (uintptr_t)t14->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_4, (uintptr_t)0u, 0u);
    eax = t15;
E_1019f7a6:;
    t16 = ((((int32_t)eax) >= 0) * 2u) - 1u;
    *out_esi = in_esi;
    return t16;
L_1019f7b7:;
E_1019f7b7:;
    *out_esi = in_esi;
    return 0xffffffffu;
}

#undef FsFileThreadSync_ctor
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) FsFileThreadManager_init(((a0) == 0x1019f74au ? 1u : (a0) == 0x1019f751u ? 2u : (a0) == 0x1019f75du ? 3u : (a0) == 0x1019f75fu ? 4u : (a0) == 0x1019f761u ? 5u : (a0) == 0x1019f76bu ? 6u : (a0) == 0x1019f772u ? 7u : (a0) == 0x1019f782u ? 8u : (a0) == 0x1019f784u ? 9u : (a0) == 0x1019f786u ? 10u : (a0) == 0x1019f790u ? 11u : (a0) == 0x1019f794u ? 12u : (a0) == 0x1019f79eu ? 13u : (a0) == 0x1019f7a6u ? 14u : (a0) == 0x1019f7b7u ? 15u : 0u), (struct o_1019f740_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1019f740_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
