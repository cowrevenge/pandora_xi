/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a07e0 */
#define XI_TYPED
#include "FsFileThreadSync_ctor_101a07e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsErrorQueue_ctor_101a0a60.h"
#include "FsFileQueue_ctor_101a1250.h"
#include "FsSemaphore_ctor_101b94b0.h"
#include "FsSleeper_ctor_101b9570.h"

uintptr_t FsFileThreadSync_ctor(uint32_t pnx_entry, struct o_101a07e0_1 *self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101a07e0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100108b0_v517 *t1;
    struct o_100108b0_v517 *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_100108b0_v517 *t13;
    uint32_t t14;
    uint32_t t15;
    struct o_100108b0_v517 *t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_101a07e0_11 *t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    struct o_101a07e0_11 *t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_101a07e0_11 *t25;
    uint32_t t26;
    struct o_101a07e0_11 *t27;
    uint32_t t3;
    struct o_100108b0_v517 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_101a07e0_11 *t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a07f7;
        case 2:
            eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a0805;
        case 3:
            eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a0807;
        case 4:
            eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a081b;
        case 5:
            eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a0824;
        case 6:
            eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a0826;
        case 7:
            eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a0837;
        case 8:
            eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a0844;
        case 9:
            eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a0846;
        case 10:
            eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a0857;
        case 11:
            eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a0860;
        case 12:
            eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a0862;
        case 13:
            eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a0873;
        case 14:
            eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a0887;
        default:
            break;
    }
    self->f_0 = (uintptr_t)c_10337204;
    {
        pnx_callee_eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
        *out_edx = in_edx;
        t1 = ((struct o_100108b0_v517 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        ecx = t2;
        edx = t3;
    E_101a0805:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
    E_101a07f7:;
        *out_eax = (uintptr_t)((struct o_100108b0_v517 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t4 = (XI_AT(-12) FsErrorQueue_ctor(0u, (struct o_101a0a60_1 *)((struct o_100108b0_v517 *)eax), in_df, reg_ebp, reg_ebx, reg_edi, (*out_esi), reg_ebp, reg_edi, (struct o_101a0a60_1 *)(*out_esi), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
    }
E_101a0807:;
    self->f_4 = ((struct o_100108b0_v517 *)eax);
    *out_eax = (uintptr_t)((struct o_100108b0_v517 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t7 = ((struct o_101a07e0_11 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x94u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (t7 == 0)
    {
        ecx = t8;
        edx = t9;
    E_101a0824:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t7;
        edx = t9;
    E_101a081b:;
        *out_eax = (uintptr_t)((struct o_101a07e0_11 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)((struct o_101a07e0_11 *)(*out_eax));
            t10 = (XI_AT(-8) FsFileQueue_ctor(0u, (struct o_101a1250_1 *)((struct o_101a07e0_11 *)eax), in_df, reg_edi, (*out_edx), (*out_esi), reg_edi, (struct o_101a1250_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = (uintptr_t)t10;
        ecx = t11;
        edx = t12;
    }
E_101a0826:;
    self->f_8 = ((struct o_100108b0_v517 *)eax);
    *out_eax = (uintptr_t)((struct o_100108b0_v517 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t13 = ((struct o_100108b0_v517 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(8u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t14 = (uint32_t)(*out_ecx);
    t15 = (uint32_t)(*out_edx);
    if (t13 == 0)
    {
        ecx = t14;
        edx = t15;
    E_101a0844:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t13;
        edx = t15;
    E_101a0837:;
        *out_eax = (uintptr_t)((struct o_100108b0_v517 *)eax);
        {
            pnx_callee_eax = (*out_eax);
            t16 = ((struct o_100108b0_v517 *)(XI_AT(-16) FsSemaphore_ctor(0u, (struct o_10119550_v414 *)((struct o_100108b0_v517 *)eax), 1u, 1u, edx, (*out_esi), (struct o_10119550_v414 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)));
        }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = (uintptr_t)t16;
        ecx = t17;
        edx = t18;
    }
E_101a0846:;
    self->f_18 = ((struct o_100108b0_v517 *)eax);
    *out_eax = (uintptr_t)((struct o_100108b0_v517 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t19 = ((struct o_101a07e0_11 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(8u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t20 = (uint32_t)(*out_ecx);
    t21 = (uint32_t)(*out_edx);
    if (t19 == 0)
    {
        ecx = t20;
        edx = t21;
    E_101a0860:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t19;
        edx = t21;
    E_101a0857:;
        *out_eax = (uintptr_t)((struct o_101a07e0_11 *)eax);
        t22 = ((struct o_101a07e0_11 *)(XI_AT(-8) FsSleeper_ctor((struct o_10119550_v414 *)((struct o_101a07e0_11 *)eax), (*out_esi), &pnx_callee_esi)));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = (uintptr_t)t22;
        ecx = t23;
        edx = t24;
    }
E_101a0862:;
    self->f_10 = ((struct o_100108b0_v517 *)eax);
    *out_eax = (uintptr_t)((struct o_100108b0_v517 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t25 = ((struct o_101a07e0_11 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(8u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t26 = (uint32_t)(*out_edx);
    if (t25 == 0)
    {
        goto L_101a0887;
    }
    eax = (uintptr_t)t25;
    edx = t26;
E_101a0873:;
    *out_eax = (uintptr_t)((struct o_101a07e0_11 *)eax);
    t27 = ((struct o_101a07e0_11 *)(XI_AT(-8) FsSleeper_ctor((struct o_10119550_v414 *)((struct o_101a07e0_11 *)eax), (*out_esi), &pnx_callee_esi)));
    self->f_14 = (struct o_100108b0_v517 *)t27;
    self->f_1c = (uint8_t)0u;
    *out_esi = in_esi;
    return (uintptr_t)self;
L_101a0887:;
E_101a0887:;
    self->f_14 = 0;
    self->f_1c = (uint8_t)0u;
    *out_esi = in_esi;
    return (uintptr_t)self;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadSync_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a10) FsFileThreadSync_ctor(((a0) == 0x101a07f7u ? 1u : (a0) == 0x101a0805u ? 2u : (a0) == 0x101a0807u ? 3u : (a0) == 0x101a081bu ? 4u : (a0) == 0x101a0824u ? 5u : (a0) == 0x101a0826u ? 6u : (a0) == 0x101a0837u ? 7u : (a0) == 0x101a0844u ? 8u : (a0) == 0x101a0846u ? 9u : (a0) == 0x101a0857u ? 10u : (a0) == 0x101a0860u ? 11u : (a0) == 0x101a0862u ? 12u : (a0) == 0x101a0873u ? 13u : (a0) == 0x101a0887u ? 14u : 0u), (struct o_101a07e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_101a07e0_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
