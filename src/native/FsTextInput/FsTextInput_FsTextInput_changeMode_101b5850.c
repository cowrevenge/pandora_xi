/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5850 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextInput_FsTextInput_changeMode_101b5850.h"
#include "FsPhraseConstructor_clearCompletionBuffer_101acf90.h"
#include "FsPhraseConstructor_resetResolving_101abe50.h"
#include "FsPhraseConstructor_setMaxPhraseLen_101abbd0.h"
#include "FsTextInput_turnOffWordCompletion_101b6ea0.h"
#include "TargetMenu_GetByteAE_10160c80.h"

uint32_t FsTextInput_FsTextInput_changeMode(uint32_t pnx_entry, struct o_101b5850_1 *self, uint32_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uint32_t arg8, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, struct o_101b5850_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uint32_t t1;
    struct o_101b5850_v80 *t10;
    uintptr_t t11;
    struct o_101b5850_v80 *t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    struct o_101b5850_v80 *t16;
    uintptr_t t17;
    struct o_101b5850_v80 *t18;
    uintptr_t t19;
    struct o_101b5850_v80 *t2;
    struct o_101b5850_v80 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b585c;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b5863;
        case 3:
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b5888;
        case 4:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b588f;
        case 5:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b58e0;
        case 6:
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b590e;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b5920;
        case 8:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b5946;
        case 9:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b5954;
        case 10:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b595d;
        case 11:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b5963;
        case 12:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b59a6;
        case 13:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b59ae;
        case 14:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b59b4;
        case 15:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b59bc;
        case 16:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b59c4;
        case 17:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b59ce;
        case 18:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b59fc;
        case 19:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b5a04;
        case 20:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b5a0e;
        case 21:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b5a16;
        case 22:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b5a1e;
        case 23:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b5a24;
        case 24:
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b5a2c;
        case 25:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b5a3e;
        case 26:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b5a47;
        case 27:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_101b5a4a;
        default:
            break;
    }
    if (self->f_f108 != 1u)
    {
        goto L_101b5863;
    }
E_101b585c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101b5863:;
E_101b5863:;
    self->f_ef22 = (uint8_t)0u;
    self->f_8c80_1 = (uint8_t)0u;
    if ((arg1 - 2u) > 3u)
    {
        edx = in_edx;
        goto L_101b59a6;
    }
E_101b5888:;
    switch (arg1 - 2u)
    {
        case 0:
            goto L_101b588f;
        case 1:
            goto L_101b58e0;
        case 2:
            goto L_101b590e;
        case 3:
            goto L_101b5946;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101b588f:;
E_101b588f:;
    t20 = self->f_0;
    self->f_f108 = 2u;
    self->f_f11c = (uint8_t)1u;
    self->f_f100 = (uint8_t)0u;
    *out_eax = arg1 - 2u;
    *out_edx = (uintptr_t)t20;
    t21 = XI_CALL_AT(-16, (uintptr_t)t20->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t22 = (*out_edx);
    *out_edx = t22;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_esi = (uint32_t)(*out_esi);
        t23 = (FsPhraseConstructor_resetResolving((struct o_101abe50_0 *)(&self->a_7e30[0]), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t24 = (*out_edx);
    *out_edx = t24;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t25 = (FsPhraseConstructor_clearCompletionBuffer((struct o_101acf90_0 *)(&self->a_7e30[0]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t26 = (*out_edx);
    *out_edx = t26;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (FsTextInput_turnOffWordCompletion((struct o_101b6ea0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t27 = (*out_edx);
    *out_edx = t27;
    XI_CALL_AT(-16, (uintptr_t)self->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t28 = (*out_edx);
    ((struct o_100d9ae0_v0 *)g_1066268c)->f_10d = (uint8_t)0u;
    edx = t28;
L_101b59a6:;
E_101b59a6:;
    if ((arg8 & 2u) == 0u)
    {
    E_101b59ae:;
        self->f_f11c = (uint8_t)0u;
    }
E_101b59b4:;
    if (self->f_f0ec != 0u)
    {
    E_101b59c4:;
        self->f_f10c = 1u;
    }
    else
    {
    E_101b59bc:;
        self->f_f10c = arg2;
    }
E_101b59ce:;
    self->f_f114 = arg8;
    self->f_f110 = arg3;
    self->f_f118 = arg4;
    FsPhraseConstructor_setMaxPhraseLen((struct o_101abbd0_0 *)(&self->a_7e30[0]), arg4, out_edx);
    if (arg7 == 0)
    {
    E_101b5a04:;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c78, 0x9ac4)) = (uintptr_t)c_101b7e90;
    }
    else
    {
    E_101b59fc:;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c78, 0x9ac4)) = arg7;
    }
E_101b5a0e:;
    if (arg6 == 0)
    {
    E_101b5a1e:;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c7c, 0x9acc)) = (uintptr_t)self;
    }
    else
    {
    E_101b5a16:;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c7c, 0x9acc)) = arg6;
    }
E_101b5a24:;
    if (arg5 == 0)
    {
        goto L_101b5a3e;
    }
E_101b5a2c:;
    self->f_f104 = arg5;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_101b58e0:;
E_101b58e0:;
    t18 = self->f_0;
    self->f_f108 = 3u;
    self->f_f11c = (uint8_t)1u;
    self->f_f100 = (uint8_t)0u;
    *out_edx = (uintptr_t)t18;
    XI_CALL_AT(-16, (uintptr_t)t18->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t19 = (*out_edx);
    ((struct o_100d9ae0_v0 *)g_1066268c)->f_10d = (uint8_t)0u;
    edx = t19;
    goto L_101b59a6;
L_101b590e:;
E_101b590e:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = arg1 - 2u;
        t14 = (TargetMenu_GetByteAE((struct o_10160c80_0 *)(&g_10621838), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t15 = (uint32_t)(*out_edx);
    if (((uint8_t)t14) != 0u)
    {
        edx = t15;
    }
    else
    {
        eax = t14;
    E_101b5920:;
        t16 = self->f_0;
        self->f_f108 = 4u;
        self->f_f11c = (uint8_t)1u;
        *out_edx = (uintptr_t)t16;
        XI_CALL_AT(-16, (uintptr_t)t16->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t17 = (*out_edx);
        ((struct o_100d9ae0_v0 *)g_1066268c)->f_10d = (uint8_t)1u;
        edx = t17;
    }
    goto L_101b59a6;
L_101b5946:;
E_101b5946:;
    self->f_f108 = 5u;
    if (arg2 != 0)
    {
    E_101b595d:;
        self->f_f11c = (uint8_t)0u;
    }
    else
    {
    E_101b5954:;
        self->f_f11c = (uint8_t)1u;
    }
E_101b5963:;
    *out_eax = arg1 - 2u;
    *out_edx = (uintptr_t)self->f_0;
    t2 = self->f_0;
    t3 = XI_CALL_AT(-16, (uintptr_t)t2->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_esi = (uint32_t)(*out_esi);
        t5 = (FsPhraseConstructor_resetResolving((struct o_101abe50_0 *)(&self->a_7e30[0]), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_edx = t6;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t7 = (FsPhraseConstructor_clearCompletionBuffer((struct o_101acf90_0 *)(&self->a_7e30[0]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_edx = t8;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (FsTextInput_turnOffWordCompletion((struct o_101b6ea0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_eax = (uintptr_t)self->f_0;
    t10 = self->f_0;
    t11 = XI_CALL_AT(-16, (uintptr_t)t10->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    *out_edx = (uintptr_t)self->f_0;
    t12 = self->f_0;
    XI_CALL_AT(-16, (uintptr_t)t12->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t13 = (*out_edx);
    ((struct o_100d9ae0_v0 *)g_1066268c)->f_10d = (uint8_t)1u;
    self->f_8c80_1 = (uint8_t)1u;
    edx = t13;
    goto L_101b59a6;
L_101b5a3e:;
E_101b5a3e:;
    if (g_10662d98 == 0)
    {
        ebx = 0u;
    }
    else
    {
        eax = (uintptr_t)g_10662d98;
    E_101b5a47:;
        ebx = (uint32_t)eax + 0x18u;
    }
E_101b5a4a:;
    self->f_f104 = ebx;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_changeMode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a19) FsTextInput_FsTextInput_changeMode(((a0) == 0x101b585cu ? 1u : (a0) == 0x101b5863u ? 2u : (a0) == 0x101b5888u ? 3u : (a0) == 0x101b588fu ? 4u : (a0) == 0x101b58e0u ? 5u : (a0) == 0x101b590eu ? 6u : (a0) == 0x101b5920u ? 7u : (a0) == 0x101b5946u ? 8u : (a0) == 0x101b5954u ? 9u : (a0) == 0x101b595du ? 10u : (a0) == 0x101b5963u ? 11u : (a0) == 0x101b59a6u ? 12u : (a0) == 0x101b59aeu ? 13u : (a0) == 0x101b59b4u ? 14u : (a0) == 0x101b59bcu ? 15u : (a0) == 0x101b59c4u ? 16u : (a0) == 0x101b59ceu ? 17u : (a0) == 0x101b59fcu ? 18u : (a0) == 0x101b5a04u ? 19u : (a0) == 0x101b5a0eu ? 20u : (a0) == 0x101b5a16u ? 21u : (a0) == 0x101b5a1eu ? 22u : (a0) == 0x101b5a24u ? 23u : (a0) == 0x101b5a2cu ? 24u : (a0) == 0x101b5a3eu ? 25u : (a0) == 0x101b5a47u ? 26u : (a0) == 0x101b5a4au ? 27u : 0u), (struct o_101b5850_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (struct o_101b5850_1 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
