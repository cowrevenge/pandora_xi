/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268a00 */
#define XI_TYPED
#include "CDispParams_ctor_10268a00.h"
#include "Allocator_Generic_10311bfb.h"

uintptr_t CDispParams_ctor(uint32_t pnx_entry, struct o_10268a00_1 *self, struct o_10004ed0_0 *arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10268a00_1 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10268a00_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10268a00_1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t *t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1000d400_0 **t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10268a00_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268a20;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268a32;
        case 3:
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268a41;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268a4f;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268a5e;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268a72;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268a91;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268a98;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268aa3;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268aae;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268abb;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268ac8;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268ad3;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268ae4;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268af5;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268afc;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268b0e;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268b2b;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268b58;
        case 20:
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268b6b;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268b71;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268b81;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268b8f;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268b9b;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268bb2;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268bbc;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268a00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268bbe;
        default:
            break;
    }
    t1 = arg_0x4;
    self->f_c = 0u;
    self->f_4 = 0u;
    self->f_8 = t1;
    if (t1 == 0)
    {
        goto L_10268bbc;
    }
    eax = t1;
E_10268a20:;
    *out_eax = (uint32_t)eax << 4u;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t2 = (XI_AT(-20) Allocator_Generic(XI_ROOM((uint32_t)eax << 4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    self->f_0 = t2;
    if (t2 != 0)
    {
        ecx = t3;
        edx = t4;
        goto L_10268a4f;
    }
E_10268a32:;
    self->f_8 = 0u;
    if (arg3 == 0)
    {
        goto L_10268bbe;
    }
E_10268a41:;
    arg3->f_0 = 0x8007000eu;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_10268a4f:;
E_10268a4f:;
    t5 = self->f_8;
    arg_0x4 = 0u;
    if (t5 == 0)
    {
        goto L_10268bbe;
    }
E_10268a5e:;
    t6 = 0xfffffff8u - (uint32_t)arg_0x8;
    t7 = arg_0x8;
    arg_0x8 = t6;
    ebp = (uint32_t)t7 + 8u;
    edi = t6;
L_10268a72:;
E_10268a72:;
    t8 = self->f_0;
    t9 = ((struct o_10268a00_v209 *)ebp)[-4].f_0_2;
    *(uint16_t *)&((struct o_10268a00_v209 *)ebp)->a_0_1[((int32_t)((uint32_t)edi) + (int32_t)((uint32_t)t8))] = (uint16_t)((uint16_t)t9);
    if ((((uint16_t)t9) - 2u) > 0xfu)
    {
        goto L_10268b9b;
    }
    eax = ((uint16_t)t9) - 2u;
    ebx = (uintptr_t)(&((struct o_10268a00_v209 *)ebp)->a_0_1[((int32_t)((uint32_t)edi) + (int32_t)((uint32_t)t8))]);
E_10268a91:;
    switch ((uint32_t)eax)
    {
        case 1:
            ;
        case 2:
            goto L_10268a98;
        case 15:
            goto L_10268aa3;
        case 0:
            goto L_10268aae;
        case 9:
            goto L_10268abb;
        case 8:
            goto L_10268ac8;
        case 4:
            goto L_10268ad3;
        case 3:
            ;
        case 5:
            goto L_10268ae4;
        case 6:
            goto L_10268af5;
        case 11:
            goto L_10268b81;
        case 7:
            goto L_10268b8f;
        case 10:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            goto L_10268b9b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10268a98:;
E_10268a98:;
    ((struct o_100030c0_v5 *)ebx)->f_8 = ((struct o_100013c0_t3 *)ebp)->f_0;
L_10268b9b:;
E_10268b9b:;
    t31 = (uint32_t)arg_0x4 + 1u;
    t32 = self->f_8;
    t33 = arg_0x4;
    arg_0x4 = t31;
    if (((uint32_t)t33 + 1u) < (uint32_t)t32)
    {
        ecx = t32;
        ebp = (uint32_t)ebp + 0x10u;
        goto L_10268a72;
    }
E_10268bb2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_10268aa3:;
E_10268aa3:;
    ((struct o_10065320_v1682 *)ebx)->f_8 = (uint8_t)(*((uint8_t *)ebp));
    goto L_10268b9b;
L_10268aae:;
E_10268aae:;
    t30 = *((uint16_t *)ebp);
    ((struct o_10004760_2 *)ebx)->f_8 = (uint16_t)((uint16_t)t30);
    edx = ((uint32_t)edx & 0xffff0000u) | t30;
    goto L_10268b9b;
L_10268abb:;
E_10268abb:;
    ((struct o_10004760_2 *)ebx)->f_8 = (uint16_t)(*((uint16_t *)ebp));
    goto L_10268b9b;
L_10268ac8:;
E_10268ac8:;
    ((struct o_100030c0_v5 *)ebx)->f_8 = ((struct o_100013c0_t3 *)ebp)->f_0;
    goto L_10268b9b;
L_10268ad3:;
E_10268ad3:;
    t28 = ((struct o_10113c50_3 *)ebp)->f_0;
    ((struct o_10268a00_v243 *)ebx)->f_8 = t28;
    t29 = ((struct o_10113c50_3 *)ebp)->f_4;
    ((struct o_10268a00_v243 *)ebx)->f_c = t29;
    edx = t28;
    goto L_10268b9b;
L_10268ae4:;
E_10268ae4:;
    ((struct o_10268a00_v249 *)ebx)->f_8 = ((struct o_10159910_v1 *)ebp)->f_0;
    t27 = ((struct o_10159910_v1 *)ebp)->f_4;
    ((struct o_10268a00_v249 *)ebx)->f_c = t27;
    edx = t27;
    goto L_10268b9b;
L_10268af5:;
E_10268af5:;
    if (((struct o_100013c0_t3 *)ebp)->f_0 != 0u)
    {
        eax = ((struct o_100013c0_t3 *)ebp)->f_0;
    E_10268b0e:;
        t18 = ((uint32_t)edi & 0xffff0000u) | ((uint16_t *)eax)[-1];
        t19 = (((uint16_t)t18) * 2u) + 2u;
        *out_eax = t19;
        {
            l_14.f_0 = in_ebp;
            l_10.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t20 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(t19), &pnx_callee_eax, out_ecx, out_edx));
        }
        if (t20 == 0u)
        {
        E_10268b58:;
            t24 = arg_0x4;
            self->f_8 = t24;
            if (arg3 != 0)
            {
            E_10268b6b:;
                arg3->f_0 = 0x8007000eu;
            }
        E_10268b71:;
            t25 = ((struct o_10005a40_v6146 *)ebp)->f_0;
            t26 = arg_0x8;
            ((struct o_10028cd0_v279 *)ebx)->f_8 = t25;
            edx = t25;
            edi = t26;
        }
        else
        {
            eax = t20;
            esi = (uint16_t)t18;
            edi = t18;
        E_10268b2b:;
            ((struct o_1002ce20_v823 *)eax)->f_0_2 = (uint16_t)((uint16_t)edi);
            ((struct o_10028cd0_v279 *)ebx)->f_8 = (uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)eax) + 2));
            t21 = ((struct o_10005a40_v6146 *)ebp)->f_0;
            esi = t21;
            edi = (uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)eax) + 2));
            ecx = ((uint32_t)esi * 2u) >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = ((uint32_t)esi * 2u) & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            t22 = ((struct o_10005a40_v6146 *)ebp)->f_0;
            t23 = arg_0x8;
            ((struct o_10028cd0_v279 *)ebx)->f_8 = t22;
            edx = t22;
            edi = t23;
        }
    }
    else
    {
        eax = ((struct o_100013c0_t3 *)ebp)->f_0;
    E_10268afc:;
        t16 = arg_0x8;
        ((struct o_10028cd0_v279 *)ebx)->f_8 = eax;
        t17 = ((struct o_10005a40_v6146 *)ebp)->f_0;
        ((struct o_10028cd0_v279 *)ebx)->f_8 = t17;
        edx = t17;
        edi = t16;
    }
    goto L_10268b9b;
L_10268b81:;
E_10268b81:;
    t14 = *((struct o_1000d400_0 ***)ebp);
    ((struct o_10028cd0_v279 *)ebx)->f_8 = (uintptr_t)t14;
    *out_edx = edx;
    XI_CALL_AT(-20, (uintptr_t)(*t14)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)(*t14), (uintptr_t)0u, 1u, (uintptr_t)t14);
    t15 = (*out_edx);
    edx = t15;
    goto L_10268b9b;
L_10268b8f:;
E_10268b8f:;
    t11 = *((uintptr_t **)ebp);
    ((struct o_10028cd0_v279 *)ebx)->f_8 = (uintptr_t)t11;
    *out_edx = *t11;
    t12 = *t11;
    XI_CALL_AT(-20, (uintptr_t)((struct o_1000d400_0 *)t12)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t11);
    t13 = (*out_edx);
    edx = t13;
    goto L_10268b9b;
L_10268bbc:;
E_10268bbc:;
    self->f_0 = 0u;
L_10268bbe:;
E_10268bbe:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDispParams_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a13) CDispParams_ctor(((a0) == 0x10268a20u ? 1u : (a0) == 0x10268a32u ? 2u : (a0) == 0x10268a41u ? 3u : (a0) == 0x10268a4fu ? 4u : (a0) == 0x10268a5eu ? 5u : (a0) == 0x10268a72u ? 6u : (a0) == 0x10268a91u ? 7u : (a0) == 0x10268a98u ? 8u : (a0) == 0x10268aa3u ? 9u : (a0) == 0x10268aaeu ? 10u : (a0) == 0x10268abbu ? 11u : (a0) == 0x10268ac8u ? 12u : (a0) == 0x10268ad3u ? 13u : (a0) == 0x10268ae4u ? 14u : (a0) == 0x10268af5u ? 15u : (a0) == 0x10268afcu ? 16u : (a0) == 0x10268b0eu ? 17u : (a0) == 0x10268b2bu ? 18u : (a0) == 0x10268b58u ? 19u : (a0) == 0x10268b6bu ? 20u : (a0) == 0x10268b71u ? 21u : (a0) == 0x10268b81u ? 22u : (a0) == 0x10268b8fu ? 23u : (a0) == 0x10268b9bu ? 24u : (a0) == 0x10268bb2u ? 25u : (a0) == 0x10268bbcu ? 26u : (a0) == 0x10268bbeu ? 27u : 0u), (struct o_10268a00_1 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10268a00_1 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
