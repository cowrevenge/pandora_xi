/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001ad00 */
#define XI_TYPED
#include "KzMotionQueList_AppendSync_1001ad00.h"
#include "CYyMotionQue_IsActive_1001b340.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"
#include "KzMotionQue_ctor_1001a800.h"
#include "KzQue_Kill_f_1001b520.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_AddRef_10071e90.h"

void KzMotionQueList_AppendSync(uint32_t pnx_entry, struct o_1001ad00_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_1001ad00_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, float arg_0x18, uintptr_t arg_0x1c, uintptr_t arg_0x20, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#define arg_at_10 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (16)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_8;
    struct o_10001520_v178 arg_at_10;
    arg_at_8.f_0_4 = (uint32_t)arg_0x8;
    arg_at_10.f_0_4 = (uint32_t)arg_0x10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d12;
    double d24;
    double d31;
    double d35;
    double d36;
    double d38;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d9;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10005a40_v6471 *t16;
    uint32_t t17;
    uint32_t t18;
    struct o_10005a40_v7194 *t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t37;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1001ad0b;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1001ad15;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ad1f;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1001ad29;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ad30;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ad37;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ad3e;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ad46;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ad50;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ad5a;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ad5e;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ad63;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ad66;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ad77;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ad7f;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001adbe;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001add6;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001addd;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001adee;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001adf6;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ae01;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ae0d;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ae19;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ae25;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ae31;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ae3d;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001ae60;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001ae96;
        case 29:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001aead;
        case 30:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001aed0;
        case 31:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001aeeb;
        case 32:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001aef8;
        case 33:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001af09;
        case 34:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001af0b;
        case 35:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001af13;
        case 36:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001af1d;
        case 37:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001af29;
        case 38:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001af33;
        case 39:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001af38;
        case 40:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001af3b;
        case 41:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001af47;
        case 42:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001af4d;
        case 43:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001af51;
        case 44:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001af58;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (KzMotionQueList_GetTail((struct o_1001b1a0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1001ad0b:;
    if (arg_0x4 != 0)
    {
        ebx = arg_0x4;
        edi = eax;
        goto L_1001ad29;
    }
E_1001ad15:;
    l_14.f_0 = (uintptr_t)(&g_10351108);
    ErrorReport_NoOpVarargsB();
E_1001ad1f:;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return;
L_1001ad29:;
E_1001ad29:;
    l_14.f_0 = 0x40u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (uint32_t)(XI_AT(-24) Mem_AllocDefault(0x40u, (*out_edx), out_ecx, out_edx));
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1001ad30:;
    if (eax == 0)
    {
        goto L_1001ad46;
    }
E_1001ad37:;
    *out_eax = (uintptr_t)((struct o_1001ad00_v316 *)eax);
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        t7 = (KzMotionQue_ctor((struct o_1001a800_0 *)((struct o_1001ad00_v316 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1001ad3e:;
    if (eax != 0)
    {
        esi = eax;
        goto L_1001ad5a;
    }
    ecx = 0u;
L_1001ad46:;
E_1001ad46:;
    l_14.f_0 = (uintptr_t)(&g_103510d4);
    ErrorReport_NoOpVarargsB();
E_1001ad50:;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return;
L_1001ad5a:;
E_1001ad5a:;
    if (edi != 0)
    {
    E_1001ad63:;
        ((struct o_10005a40_v7412 *)edi)->f_4 = esi;
    }
    else
    {
    E_1001ad5e:;
        self->a_0[0].start = ((struct o_1001ad00_v333 *)esi);
    }
E_1001ad66:;
    d9 = (double)xi_as_f32((uint32_t)arg_0x14);
    if (d9 == ((double)g_103295d8))
    {
    E_1001ad77:;
        arg_0x14 = 0x3f800000u;
    }
E_1001ad7f:;
    t10 = arg_0x14;
    t11 = arg_0x1c;
    d12 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)xi_as_f32((uint32_t)arg_0x14)));
    ((struct o_1001ad00_v338 *)esi)->f_14 = t10;
    t13 = arg_0x20;
    ((struct o_1001ad00_v338 *)esi)->f_c = 0u;
    ((struct o_1001ad00_v338 *)esi)->f_10 = 0u;
    t14 = arg_0x8;
    ((struct o_1001ad00_v338 *)esi)->f_38 = t13;
    t15 = arg_0xc;
    ((struct o_1001ad00_v338 *)esi)->f_24 = t11;
    t16 = ((struct o_1001ad00_v338 *)esi)->f_0;
    ((struct o_1001ad00_v338 *)esi)->f_1c = t14;
    l_14.f_0 = t15;
    ((struct o_1001ad00_v338 *)esi)->f_8 = (uint8_t)1u;
    ((struct o_1001ad00_v338 *)esi)->f_18 = (float)((float)d12);
    XI_CALL_AT(-16, (uintptr_t)t16->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1001ad00_v338 *)esi), (uintptr_t)0u, 1u, (uintptr_t)l_14.f_0);
E_1001adbe:;
    t17 = (uint32_t)((int8_t)((uint8_t)arg_0x10));
    ((struct o_1001ad00_v358 *)esi)->f_2c = t17;
    l_14.f_0 = (uintptr_t)((struct o_10005a40_v6463 **)ebx);
    t18 = (*((struct o_10005a40_v6463 **)ebx))->f_20;
    t19 = ((struct o_1001ad00_v358 *)esi)->f_0;
    ((struct o_1001ad00_v358 *)esi)->f_30 = t18;
    *out_eax = (uintptr_t)t19;
    *out_edx = t18;
    t20 = XI_CALL_AT(-16, (uintptr_t)t19->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1001ad00_v358 *)esi), (uintptr_t)0u, 1u, (uintptr_t)l_14.f_0);
    t21 = (uint32_t)(*out_edx);
    eax = t20;
    edx = t21;
E_1001add6:;
    *out_edx = edx;
    t22 = (YmResource_AddRef(((struct o_10005a40_v6732 *)ebx)->f_0, eax, ((struct o_10005a40_v6732 *)ebx)->f_0, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_1001addd:;
    d24 = (double)arg_0x18;
    if (!(d24 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d24, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d24;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d24, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d24;
    E_1001adee:;
        x0 = (double)g_1032961c;
    }
E_1001adf6:;
    ((struct o_1001ad00_v387 *)esi)->f_20 = (float)((float)x0);
    if (edi != 0)
    {
    E_1001ae01:;
        l_14.f_0 = (uintptr_t)(&arg_at_10);
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_10005a40_v6049 **)edi))->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v6049 **)edi), (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_10));
    E_1001ae0d:;
        l_14.f_0 = (uintptr_t)(&arg_at_8);
        *out_edx = *((uintptr_t *)esi);
        t25 = *((uintptr_t *)esi);
        XI_CALL_AT(-16, (uintptr_t)((struct o_10005a40_v6049 *)t25)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_8));
        t26 = (*out_edx);
        edx = t26;
    E_1001ae19:;
        if (arg_0x10 != 0)
        {
            eax = arg_0x10;
        E_1001ae25:;
            if (arg_0x8 != 0)
            {
            E_1001ae31:;
                l_14.f_0 = (uintptr_t)((struct o_100013c0_t3 *)eax);
                *out_eax = (uintptr_t)((struct o_100013c0_t3 *)eax);
                {
                    pnx_callee_eax = (*out_eax);
                    t27 = (YmResourceFile_fn_10072fb0(((struct o_100013c0_t3 *)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                eax = t27;
            E_1001ae3d:;
                t28 = (uint32_t)((int16_t)((struct o_1001ad00_v406 *)eax)->f_34);
                arg_0x4 = t28;
                t29 = arg_0x8;
                l_14.f_0 = t29;
                t30 = g_1047d128;
                d31 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) / ((double)((struct o_1001ad00_v406 *)eax)->f_36));
                arg_0x1c = xi_as_u32((float)((float)d31));
                *out_eax = (uintptr_t)((struct o_1001ad00_v406 *)eax);
                *out_edx = t29;
                {
                    pnx_callee_eax = (*out_eax);
                    t32 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t29, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t33 = (*out_edx);
                eax = t32;
                edx = t33;
            E_1001ae60:;
                arg_0x20 = 0u;
                t34 = (uint32_t)((int16_t)((struct o_1001ad00_v406 *)eax)->f_34);
                arg_0x4 = t34;
                d35 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) / ((double)((struct o_1001ad00_v406 *)eax)->f_36));
                arg_0x4 = xi_as_u32((float)((float)d35));
                d36 = (double)xi_as_f32((uint32_t)arg_0x1c);
                if ((xi_fsw(d36, (double)g_1032a22c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    ebx = (uintptr_t)((struct o_1001ad00_v406 *)eax);
                    eax = xi_fsw(d36, (double)g_1032a22c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                    x0 = (double)g_103295d8;
                }
                else
                {
                    ebx = (uintptr_t)((struct o_1001ad00_v406 *)eax);
                    eax = xi_fsw(d36, (double)g_1032a22c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                    x0 = (double)g_103295d8;
                E_1001ae96:;
                    t37 = *((uintptr_t *)edi);
                    d38 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)xi_as_f32((uint32_t)arg_0x1c)));
                    arg_0x1c = xi_as_u32((float)((float)d38));
                    *out_eax = eax;
                    *out_edx = t37;
                    t39 = XI_CALL_AT(-16, (uintptr_t)((struct o_1001ad00_v432 *)t37)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
                    t40 = (*out_edx);
                    d41 = xi_fpop(pnx_st, pnx_top);
                    eax = t39;
                    edx = t40;
                    x0 = d41;
                E_1001aead:;
                    d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x1c)) * ((double)xi_as_f32((uint32_t)arg_0x4))) * xi_fr(pnx_fcw, ((double)((struct o_1001a8e0_v205 *)ebx)->f_36) * ((double)g_10329a08))) * ((double)xi_as_f32((uint32_t)arg_0xc))) * ((double)xi_as_f32((uint32_t)arg_0x14)));
                    d43 = xi_fr(pnx_fcw, x0 * ((double)xi_as_f32((uint32_t)arg_0x1c)));
                    arg_0x20 = xi_as_u32((float)((float)d42));
                    x0 = d43;
                }
            E_1001aed0:;
                d44 = (double)xi_as_f32((uint32_t)arg_0x4);
                if ((xi_fsw(d44, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)xi_as_f32((uint32_t)arg_0x4))) + ((double)xi_as_f32((uint32_t)arg_0x20)));
                E_1001af0b:;
                    x0 = (double)g_103295d8;
                }
                else
                {
                    eax = xi_fsw(d44, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)xi_as_f32((uint32_t)arg_0x4))) + ((double)xi_as_f32((uint32_t)arg_0x20)));
                E_1001aeeb:;
                    d45 = (double)xi_as_f32((uint32_t)arg_0x4);
                    if ((xi_fsw(x0, d45, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u) != 0u)
                    {
                        goto L_1001af13;
                    }
                    eax = xi_fsw(x0, d45, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
                L_1001aef8:;
                E_1001aef8:;
                    d46 = xi_fr(pnx_fcw, x0 - ((double)xi_as_f32((uint32_t)arg_0x4)));
                    d47 = (double)xi_as_f32((uint32_t)arg_0x4);
                    if ((xi_fsw(d46, d47, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u) == 0u)
                    {
                        eax = xi_fsw(d46, d47, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
                        x0 = d46;
                        goto L_1001aef8;
                    }
                    x0 = d46;
                E_1001af09:;
                }
            L_1001af13:;
            E_1001af13:;
                d48 = xi_fr(pnx_fcw, ((double)((struct o_1001a8e0_v205 *)ebx)->f_36) * x0);
                ((struct o_1001ad00_v459 *)esi)->f_24 = (float)((float)d48);
            }
        }
    E_1001af1d:;
        t49 = arg_0x14;
        l_14.f_0 = t49;
        *out_eax = t49;
        *out_edx = edx;
        t50 = KzQue_Kill_f((struct o_1001b520_0 *)((struct o_1001ad00_v464 *)edi), t49, in_fswx, xi_as_f32((uint32_t)t49), pnx_st, pnx_top, pnx_fcw);
        t51 = (*out_edx);
        eax = t50;
        edx = t51;
    }
E_1001af29:;
    *out_eax = eax;
    *out_edx = edx;
    t52 = (uintptr_t)self->a_0[0].start;
    {
        pnx_callee_eax = (*out_eax);
        t53 = (CYyMotionQue_IsActive((struct o_1001b1a0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
    esi = t52;
E_1001af33:;
    if (((int32_t)eax) > 3)
    {
    E_1001af38:;
        edi = (uint32_t)eax - 3u;
    L_1001af3b:;
    E_1001af3b:;
        l_14.f_0 = 0x3f800000u;
        *out_eax = eax;
        *out_edx = edx;
        t55 = KzQue_Kill_f((struct o_1001b520_0 *)((struct o_1001ad00_v464 *)esi), 0x3f800000u, in_fswx, xi_as_f32(0x3f800000u), pnx_st, pnx_top, pnx_fcw);
        t56 = (*out_edx);
        eax = t55;
        edx = t56;
    E_1001af47:;
        if (edi != 1u)
        {
            esi = ((struct o_1000d400_0 *)esi)->f_4;
            edi = (uint32_t)edi - 1u;
            goto L_1001af3b;
        }
        esi = ((struct o_1000d400_0 *)esi)->f_4;
    }
E_1001af4d:;
    if (esi != 0)
    {
    E_1001af51:;
        ((struct o_100083d0_v160 *)esi)->f_10 = 0x3f800000u;
    }
E_1001af58:;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return;
}

#undef arg_at_10
#undef arg_at_8
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_AppendSync(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) (XI_SP(a12) KzMotionQueList_AppendSync(((a0) == 0x1001ad0bu ? 1u : (a0) == 0x1001ad15u ? 2u : (a0) == 0x1001ad1fu ? 3u : (a0) == 0x1001ad29u ? 4u : (a0) == 0x1001ad30u ? 5u : (a0) == 0x1001ad37u ? 6u : (a0) == 0x1001ad3eu ? 7u : (a0) == 0x1001ad46u ? 8u : (a0) == 0x1001ad50u ? 9u : (a0) == 0x1001ad5au ? 10u : (a0) == 0x1001ad5eu ? 11u : (a0) == 0x1001ad63u ? 12u : (a0) == 0x1001ad66u ? 13u : (a0) == 0x1001ad77u ? 14u : (a0) == 0x1001ad7fu ? 15u : (a0) == 0x1001adbeu ? 16u : (a0) == 0x1001add6u ? 17u : (a0) == 0x1001adddu ? 18u : (a0) == 0x1001adeeu ? 19u : (a0) == 0x1001adf6u ? 20u : (a0) == 0x1001ae01u ? 21u : (a0) == 0x1001ae0du ? 22u : (a0) == 0x1001ae19u ? 23u : (a0) == 0x1001ae25u ? 24u : (a0) == 0x1001ae31u ? 25u : (a0) == 0x1001ae3du ? 26u : (a0) == 0x1001ae60u ? 27u : (a0) == 0x1001ae96u ? 28u : (a0) == 0x1001aeadu ? 29u : (a0) == 0x1001aed0u ? 30u : (a0) == 0x1001aeebu ? 31u : (a0) == 0x1001aef8u ? 32u : (a0) == 0x1001af09u ? 33u : (a0) == 0x1001af0bu ? 34u : (a0) == 0x1001af13u ? 35u : (a0) == 0x1001af1du ? 36u : (a0) == 0x1001af29u ? 37u : (a0) == 0x1001af33u ? 38u : (a0) == 0x1001af38u ? 39u : (a0) == 0x1001af3bu ? 40u : (a0) == 0x1001af47u ? 41u : (a0) == 0x1001af4du ? 42u : (a0) == 0x1001af51u ? 43u : (a0) == 0x1001af58u ? 44u : 0u), (struct o_1001ad00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1001ad00_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (a21), (a22), (a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30)))
