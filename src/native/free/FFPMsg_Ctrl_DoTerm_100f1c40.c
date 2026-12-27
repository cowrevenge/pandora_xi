/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1c40 */
#define XI_TYPED
#include "FFPMsg_Ctrl_DoTerm_100f1c40.h"
#include "FFPMsg_Ctrl_DoPause_100f1e70.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: FFMsg_MsgOperation_dtor */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation_dtor_100f2a40.h"
#ifdef XI_STACK
#define FFMsg_MsgOperation_dtor(sp, a0, a1, a2, a4, a5, a6) (FFMsg_MsgOperation_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define FFMsg_MsgOperation_dtor(sp, a0, a1, a2, a4, a5, a6) (FFMsg_MsgOperation_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void FFMsg_MsgOperation_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FFMsg_MsgOperation_dtor(sp, ...) (FFMsg_MsgOperation_dtor)(__VA_ARGS__)
#endif
/* not converted yet: FFMsg_MsgOperation_DoStep */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation_DoStep_100f2c80.h"
#ifdef XI_STACK
#define FFMsg_MsgOperation_DoStep(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation_DoStep)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define FFMsg_MsgOperation_DoStep(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation_DoStep)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t FFMsg_MsgOperation_DoStep(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FFMsg_MsgOperation_DoStep(sp, ...) (FFMsg_MsgOperation_DoStep)(__VA_ARGS__)
#endif
uintptr_t FFPMsg_Ctrl_DoTerm(uint32_t pnx_entry, struct o_100f1c40_1 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100f1c40_8 *machine_edi, struct o_100f1c40_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    struct o_100f1c40_8 *t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_100f1c40_11 *t15;
    uintptr_t t16;
    struct o_100f1c40_8 *t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100f1c40_11 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1c40_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_100f1c5a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1c40_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_100f1c63;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1c40_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_100f1c6e;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1c40_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_100f1c74;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1c40_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_100f1c80;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1c40_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_100f1c83;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1c40_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f1c8b;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1c40_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f1c9b;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1c40_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f1ca5;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1c40_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f1cb5;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1c40_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f1cbf;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1c40_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f1ccf;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1c40_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_100f1ce3;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1c40_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_100f1ce9;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1c40_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_100f1cf0;
        default:
            break;
    }
E_100f1c40:;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) FFPMsg_Ctrl_DoPause(0u, (struct o_100f1e70_1 *)self, in_ebx, edi, (uint32_t)edx, in_esi, (struct o_100f1e70_1 *)edi, (struct o_100f1e70_7 *)in_esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    self->f_7 = (uint8_t)((uint8_t)(self->f_7 + 1u));
    if (self->f_28 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_100f1c83;
    }
    eax = t1;
    ecx = self->f_28;
    edx = t3;
E_100f1c5a:;
    if (((struct o_100f1b20_v37 *)ecx)->f_1058 == 0u)
    {
        goto L_100f1c80;
    }
L_100f1c63:;
E_100f1c63:;
    *out_ebx = 0u;
    *out_eax = eax;
    t4 = FFMsg_MsgOperation_DoStep(-16, 0x0u, (uintptr_t)((struct o_100f1c40_13 *)ecx), 1u, in_ebp, in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100f1c80;
    }
    eax = t4;
    edx = t5;
E_100f1c6e:;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_100f1cf0;
    }
E_100f1c74:;
    if (((struct o_100f1d20_v3 *)self->f_28)->f_1058 != 0u)
    {
        ecx = self->f_28;
        goto L_100f1c63;
    }
L_100f1c80:;
E_100f1c80:;
    self->f_28 = 0u;
L_100f1c83:;
E_100f1c83:;
    if (self->f_20 != 0)
    {
        edi = (uintptr_t)self->f_20;
    E_100f1c8b:;
        *out_ebx = 0u;
        *out_edi = (uintptr_t)((struct o_100f1c40_8 *)edi);
        *out_eax = (uintptr_t)((struct o_100f1c40_11 *)eax);
        t6 = (FFMsg_MsgOperation_dtor(-16, (uintptr_t)((struct o_100f1c40_8 *)edi), 0u, edx, out_eax, out_ecx, out_edx), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        t9 = ((struct o_100f1c40_11 *)(XI_AT(-20) operator_delete((uintptr_t)((struct o_100f1c40_8 *)edi), out_eax, out_ecx)));
        t10 = (*out_edx);
        eax = (uintptr_t)t9;
        edx = t10;
    }
E_100f1c9b:;
    t11 = self->f_24;
    self->f_20 = 0;
    if (t11 != 0)
    {
        edi = (uintptr_t)t11;
    E_100f1ca5:;
        *out_ebx = 0u;
        *out_edi = (uintptr_t)((struct o_100f1c40_8 *)edi);
        *out_eax = (uintptr_t)((struct o_100f1c40_11 *)eax);
        t12 = (FFMsg_MsgOperation_dtor(-16, (uintptr_t)((struct o_100f1c40_8 *)edi), 0u, edx, out_eax, out_ecx, out_edx), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        t15 = ((struct o_100f1c40_11 *)(XI_AT(-20) operator_delete((uintptr_t)((struct o_100f1c40_8 *)edi), out_eax, out_ecx)));
        t16 = (*out_edx);
        eax = (uintptr_t)t15;
        edx = t16;
    }
E_100f1cb5:;
    t17 = self->f_1c;
    self->f_24 = 0;
    if (t17 != 0)
    {
        edi = (uintptr_t)t17;
    E_100f1cbf:;
        *out_ebx = 0u;
        *out_edi = (uintptr_t)((struct o_100f1c40_8 *)edi);
        *out_eax = (uintptr_t)((struct o_100f1c40_11 *)eax);
        t18 = (FFMsg_MsgOperation_dtor(-16, (uintptr_t)((struct o_100f1c40_8 *)edi), 0u, edx, out_eax, out_ecx, out_edx), 0u);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        (XI_AT(-20) operator_delete((uintptr_t)((struct o_100f1c40_8 *)edi), out_eax, out_ecx));
    }
E_100f1ccf:;
    self->f_1c = 0;
    self->f_18 = (uint16_t)0u;
    self->f_7 = (uint8_t)0u;
    if ((uintptr_t)self != g_104df908)
    {
        eax = g_104df908;
    }
    else
    {
        eax = g_104df908;
    E_100f1ce3:;
        g_104df908 = 0u;
    }
E_100f1ce9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100f1cf0:;
E_100f1cf0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef FFMsg_MsgOperation_dtor
#undef FFMsg_MsgOperation_DoStep
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_Ctrl_DoTerm(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) FFPMsg_Ctrl_DoTerm(((a0) == 0x100f1c5au ? 1u : (a0) == 0x100f1c63u ? 2u : (a0) == 0x100f1c6eu ? 3u : (a0) == 0x100f1c74u ? 4u : (a0) == 0x100f1c80u ? 5u : (a0) == 0x100f1c83u ? 6u : (a0) == 0x100f1c8bu ? 7u : (a0) == 0x100f1c9bu ? 8u : (a0) == 0x100f1ca5u ? 9u : (a0) == 0x100f1cb5u ? 10u : (a0) == 0x100f1cbfu ? 11u : (a0) == 0x100f1ccfu ? 12u : (a0) == 0x100f1ce3u ? 13u : (a0) == 0x100f1ce9u ? 14u : (a0) == 0x100f1cf0u ? 15u : 0u), (struct o_100f1c40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_100f1c40_8 *)(uintptr_t)(a8), (struct o_100f1c40_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
