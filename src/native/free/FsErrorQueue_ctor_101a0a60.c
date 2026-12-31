/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0a60 */
#define XI_TYPED
#include "FsErrorQueue_ctor_101a0a60.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsSemaphore_ctor_101b94b0.h"

struct o_101a07e0_v61 *FsErrorQueue_ctor(uint32_t pnx_entry, struct o_101a0a60_1 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, struct o_101a0a60_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_101a07e0_11 **)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    struct o_101a07e0_11 *l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    struct o_101a0a60_t3 *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_101a07e0_11 *t7;
    uint32_t t8;
    struct o_101a07e0_11 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_101a0a60_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_FsFepPalette *)(*out_edx));
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_101a0a85;
        case 2:
            eax = (uintptr_t)((struct o_101a0a60_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_FsFepPalette *)(*out_edx));
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_101a0a8e;
        case 3:
            eax = (uintptr_t)((struct o_101a0a60_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_FsFepPalette *)(*out_edx));
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_101a0aa0;
        case 4:
            eax = (uintptr_t)((struct o_101a0a60_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_FsFepPalette *)(*out_edx));
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_101a0aa6;
        case 5:
            eax = (uintptr_t)((struct o_101a0a60_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_FsFepPalette *)(*out_edx));
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_101a0ae1;
        case 6:
            eax = (uintptr_t)((struct o_101a0a60_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_FsFepPalette *)(*out_edx));
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_101a0ae8;
        case 7:
            eax = (uintptr_t)((struct o_101a0a60_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_FsFepPalette *)(*out_edx));
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_101a0aea;
        case 8:
            eax = (uintptr_t)((struct o_101a0a60_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_FsFepPalette *)(*out_edx));
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_101a0af7;
        case 9:
            eax = (uintptr_t)((struct o_101a0a60_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_FsFepPalette *)(*out_edx));
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_101a0afe;
        case 10:
            eax = (uintptr_t)((struct o_101a0a60_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_FsFepPalette *)(*out_edx));
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_101a0b09;
        case 11:
            eax = (uintptr_t)((struct o_101a0a60_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_FsFepPalette *)(*out_edx));
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_101a0b0b;
        case 12:
            eax = (uintptr_t)((struct o_101a0a60_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_FsFepPalette *)(*out_edx));
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_esi = l_10;
            goto E_101a0b0d;
        default:
            break;
    }
E_101a0a60:;
    t1 = arg_0x4;
    self->f_0 = (uintptr_t)c_10337208;
    t2 = ((uint32_t)t1 * 0x124u) + 4u;
    *out_eax = (uint32_t)t1 * 9u;
    t3 = ((struct o_101a0a60_t3 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(t2), out_eax, out_ecx, out_edx)));
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t3;
    ecx = t4;
    edx = t5;
    ebp = t1;
E_101a0a85:;
    if (eax == 0)
    {
    E_101a0ae8:;
        eax = 0u;
        loc_4 = (uintptr_t)self;
    }
    else
    {
    E_101a0a8e:;
        ((struct o_101a0a60_v82 *)eax)->f_0 = ebp;
        if (((int32_t)((uint32_t)ebp - 1u)) < 0)
        {
            ecx = (uint32_t)ebp - 1u;
            edx = (uintptr_t)(&((struct o_101a0a60_v82 *)eax)->f_4);
            loc_4 = (uintptr_t)(&((struct o_101a0a60_v82 *)eax)->f_4);
            eax = (uintptr_t)(&((struct o_101a0a60_v82 *)eax)->f_4);
        }
        else
        {
            ecx = (uint32_t)ebp - 1u;
            edx = (uintptr_t)(&((struct o_101a0a60_v82 *)eax)->f_4);
            loc_4 = (uintptr_t)(&((struct o_101a0a60_v82 *)eax)->f_4);
        E_101a0aa0:;
            arg_0x4 = (uint32_t)((uint32_t)ecx + 1u);
        L_101a0aa6:;
        E_101a0aa6:;
            ((struct o_101a0a60_v93 *)edx)->f_0 = (uint32_t *)c_10337200;
            ((struct o_101a0a60_v93 *)edx)->f_4 = 0;
            edi = (uintptr_t)(&((struct o_101a0a60_v93 *)edx)->f_8);
            eax = 0u;
            ecx = 0x40u;
            while ((uint32_t)ecx)
            {
                *((uintptr_t *)edi) = eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            t6 = arg_0x4;
            ((struct o_101a0a60_v93 *)edx)->f_108 = 0u;
            ((struct o_101a0a60_v93 *)edx)->f_10c = 0u;
            ((struct o_101a0a60_v93 *)edx)->f_110 = 0u;
            ((struct o_101a0a60_v93 *)edx)->f_114 = 0u;
            ((struct o_101a0a60_v93 *)edx)->f_118 = 0u;
            ((struct o_101a0a60_v93 *)edx)->f_11c = 0u;
            ((struct o_101a0a60_v93 *)edx)->f_120 = 0u;
            arg_0x4 = (uint32_t)((uint32_t)t6 - 1u);
            if (t6 != 1u)
            {
                edx = (uintptr_t)((((struct o_101a0a60_v93 *)edx) + (1)));
                goto L_101a0aa6;
            }
            edx = (uintptr_t)((((struct o_101a0a60_v93 *)edx) + (1)));
        E_101a0ae1:;
            eax = (uintptr_t)((struct o_101a07e0_v61 *)loc_4);
        }
    }
E_101a0aea:;
    self->f_4 = ((struct o_101a07e0_v61 *)eax);
    self->f_8 = ebp;
    *out_eax = (uintptr_t)((struct o_101a07e0_v61 *)eax);
    t7 = ((struct o_101a07e0_11 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(8u), out_eax, out_ecx, out_edx)));
    t8 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t7;
    edx = t8;
E_101a0af7:;
    if (eax == 0)
    {
    E_101a0b0b:;
        eax = 0u;
    }
    else
    {
    E_101a0afe:;
        *out_eax = (uintptr_t)((struct o_101a07e0_11 *)eax);
        t9 = (XI_AT(-28) FsSemaphore_ctor(0u, (struct o_1001b4e0_0 *)((struct o_101a07e0_11 *)eax), 1u, 1u, edx, in_esi, (struct o_1001b4e0_0 *)in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi));
        eax = (uintptr_t)t9;
    E_101a0b09:;
    }
E_101a0b0d:;
    self->f_1c = ((struct o_101a07e0_v61 *)eax);
    self->f_14 = 0u;
    self->f_10 = 0u;
    self->f_c = 0u;
    self->f_18 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (struct o_101a07e0_v61 *)self;
    return ((struct o_101a07e0_v61 *)eax);
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsErrorQueue_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) FsErrorQueue_ctor(((a0) == 0x101a0a85u ? 1u : (a0) == 0x101a0a8eu ? 2u : (a0) == 0x101a0aa0u ? 3u : (a0) == 0x101a0aa6u ? 4u : (a0) == 0x101a0ae1u ? 5u : (a0) == 0x101a0ae8u ? 6u : (a0) == 0x101a0aeau ? 7u : (a0) == 0x101a0af7u ? 8u : (a0) == 0x101a0afeu ? 9u : (a0) == 0x101a0b09u ? 10u : (a0) == 0x101a0b0bu ? 11u : (a0) == 0x101a0b0du ? 12u : 0u), (struct o_101a0a60_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_101a0a60_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
