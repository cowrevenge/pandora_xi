/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eeb70 */
#define XI_TYPED
#include "gcLoginRenameChrProc_100eeb70.h"
#include "NetCellFont_ResetCounter_100edea0.h"
#include "gcLoginGetError_100ef8f0.h"
#include "net_connection_timeout_poll_100edeb0.h"
#include "ntTcpDLLRequestGetWork_10115970.h"
#include "ntTcpDLLRequestRenameChr_10115c30.h"
#include "ntTcpDLLRequestResetError_10115820.h"
#include "ntTcpDLLRequestSetWork_10115930.h"

/* not converted yet: gcLoginSetInfoMationString */
#ifdef XI_JUDGE32
#include "gcLoginSetInfoMationString_100f0000.h"
#define gcLoginSetInfoMationString(a0) ((uintptr_t)(uint32_t)(gcLoginSetInfoMationString)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t gcLoginSetInfoMationString(uintptr_t);
#endif
/* not converted yet: ntTcpDLLStatus */
#ifdef XI_JUDGE32
#include "ntTcpDLLStatus_10115d50.h"
#ifdef XI_STACK
#define ntTcpDLLStatus(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(ntTcpDLLStatus)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define ntTcpDLLStatus(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(ntTcpDLLStatus)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t ntTcpDLLStatus(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ntTcpDLLStatus(sp, ...) (ntTcpDLLStatus)(__VA_ARGS__)
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
uintptr_t gcLoginRenameChrProc(uint32_t pnx_entry, void *self, uintptr_t arg1, void *arg2, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    void *t1;
    struct o_100ed7e0_v1132 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_100ed7e0_v1132 *t15;
    struct o_100ed7e0_v1132 *t16;
    struct o_100ed7e0_v1132 *t17;
    uintptr_t t18;
    struct o_100eeb70_v198 *t19;
    struct o_100edfb0_11 *t2;
    uintptr_t t20;
    struct o_100ed7e0_v1132 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t3;
    void *t4;
    struct o_100edfb0_11 *t5;
    uint32_t t6;
    struct o_100ed7e0_v1132 *t7;
    struct o_100ed7e0_v1132 *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeb7c;
        case 2:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeb82;
        case 3:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeb8e;
        case 4:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeb95;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeba2;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eebad;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eebb4;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eebf7;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eec1d;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eec1f;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eec2f;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eec48;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eec4d;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eec73;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eec75;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eec83;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eec8f;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeca7;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeccd;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eecd3;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eece4;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eece9;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eed19;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eed2c;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eed3e;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eed40;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eed4c;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eed4e;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eed53;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eed73;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eed99;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeda1;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeda6;
        default:
            break;
    }
    if (g_104df770 != 0)
    {
        edx = g_104df770;
        goto L_100eeb82;
    }
E_100eeb7c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100eeb82:;
E_100eeb82:;
    if ((*((uintptr_t *)arg1)) != 0)
    {
        goto L_100eeb95;
    }
E_100eeb8e:;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uintptr_t)((struct o_100edfb0_11 *)edx);
    NetCellFont_ResetCounter();
    t1 = ((void *)(*out_ecx));
    t2 = ((struct o_100edfb0_11 *)(*out_edx));
    ecx = (uintptr_t)t1;
    edx = (uintptr_t)t2;
L_100eeba2:;
E_100eeba2:;
    if ((uint32_t)(*((uintptr_t *)arg1)) > 0xau)
    {
        goto L_100eec48;
    }
    eax = *((uintptr_t *)arg1);
E_100eebad:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100eebb4;
        case 1:
            goto L_100eebf7;
        case 2:
            goto L_100eec2f;
        case 3:
            goto L_100eec4d;
        case 4:
            goto L_100eec8f;
        case 5:
            goto L_100eeca7;
        case 6:
            goto L_100eece9;
        case 7:
            goto L_100eed19;
        case 8:
            goto L_100eed53;
        case 9:
            goto L_100eed73;
        case 10:
            goto L_100eeda6;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100eeb95:;
E_100eeb95:;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uintptr_t)((struct o_100edfb0_11 *)edx);
    t3 = net_connection_timeout_poll();
    t4 = ((void *)(*out_ecx));
    t5 = ((struct o_100edfb0_11 *)(*out_edx));
    if (t3 != 0u)
    {
        goto L_100eeda1;
    }
    ecx = (uintptr_t)t4;
    edx = (uintptr_t)t5;
    goto L_100eeba2;
L_100eebb4:;
E_100eebb4:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t22 = StringPageDestroyAll(-20, (uintptr_t)((void *)(*out_ecx)), 0x18u, (*out_edx), 8u, 0x18u, &pnx_callee_eax, out_ecx, out_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    ((uint32_t)gcLoginSetInfoMationString(t22));
    ((struct o_100e19a0_v0 *)g_104df770)->f_136ac = 0u;
    t25 = g_104df770 + 0x136dcu;
    t26 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    (ntTcpDLLRequestSetWork((struct o_10115930_0 *)t26, (struct o_10001e70_v187 *)t25, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t27 = (uint32_t)(*((uintptr_t *)arg1)) + 1u;
    *((uintptr_t *)arg1) = t27;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100eebf7:;
E_100eebf7:;
    t21 = ((struct o_100edfb0_v102 *)edx)->f_13690;
    ((uint32_t)ntTcpDLLStatus(-20, 0x0u, (uintptr_t)t21, (uintptr_t)(&((struct o_100edfb0_v102 *)edx)->p_13698), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)t21, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 == 0u)
    {
    E_100eec1d:;
        *((uintptr_t *)arg1) = (uint32_t)((uint32_t)(*((uintptr_t *)arg1)) + 1u);
    }
E_100eec1f:;
    zf = (((struct o_100e19a0_v0 *)g_104df770)->f_13698 + 1u) == 0u;
L_100eed4c:;
E_100eed4c:;
    if (zf)
    {
        goto L_100eeda1;
    }
E_100eed4e:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100eec2f:;
E_100eec2f:;
    t19 = ((struct o_100eeb70_v196 *)edx)->f_13690;
    (XI_AT(-20) ntTcpDLLRequestRenameChr(arg2, (struct o_10115c30_1 *)t19, (uintptr_t)arg2, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = (uint32_t)(*((uintptr_t *)arg1)) + 1u;
    *((uintptr_t *)arg1) = t20;
L_100eec48:;
E_100eec48:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100eec4d:;
E_100eec4d:;
    t17 = ((struct o_100edfb0_v102 *)edx)->f_13690;
    ((uint32_t)ntTcpDLLStatus(-20, 0x0u, (uintptr_t)t17, (uintptr_t)(&((struct o_100edfb0_v102 *)edx)->p_13698), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)t17, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 == 0u)
    {
    E_100eec73:;
        *((uintptr_t *)arg1) = (uint32_t)((uint32_t)(*((uintptr_t *)arg1)) + 1u);
    }
E_100eec75:;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 != 0xffffffffu)
    {
        goto L_100eec48;
    }
E_100eec83:;
    t18 = (uint32_t)(*((uintptr_t *)arg1)) + 3u;
    *((uintptr_t *)arg1) = t18;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100eec8f:;
E_100eec8f:;
    t16 = ((struct o_100edfb0_v92 *)edx)->f_13690;
    (ntTcpDLLRequestGetWork((struct o_10115970_0 *)t16, (struct o_10001e70_v187 *)(&((struct o_100edfb0_v92 *)edx)->p_136dc), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
L_100eed2c:;
E_100eed2c:;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 == 0u)
    {
    E_100eed3e:;
        *((uintptr_t *)arg1) = (uint32_t)((uint32_t)(*((uintptr_t *)arg1)) + 1u);
    }
E_100eed40:;
    zf = (((struct o_100e19a0_v0 *)g_104df770)->f_13698 + 1u) == 0u;
    goto L_100eed4c;
L_100eeca7:;
E_100eeca7:;
    t15 = ((struct o_100edfb0_v102 *)edx)->f_13690;
    ((uint32_t)ntTcpDLLStatus(-20, 0x0u, (uintptr_t)t15, (uintptr_t)(&((struct o_100edfb0_v102 *)edx)->p_13698), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)t15, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 == 0u)
    {
    E_100eeccd:;
        *((uintptr_t *)arg1) = 0xau;
    }
E_100eecd3:;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 == 0xffffffffu)
    {
        goto L_100eeda1;
    }
E_100eece4:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100eece9:;
E_100eece9:;
    *out_eax = eax;
    {
        l_8.f_0 = in_edi;
        t11 = (XI_AT(-12) gcLoginGetError(0u, ((void *)ecx), (*out_eax), out_ecx));
    }
    t12 = g_104df770;
    ((struct o_100e19a0_v0 *)t12)->f_136ac = t11;
    t13 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        ((XI_AT(-16) ntTcpDLLRequestResetError((struct o_10115820_0 *)t13, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t14 = (uint32_t)(*((uintptr_t *)arg1)) + 1u;
    *((uintptr_t *)arg1) = t14;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100eed19:;
E_100eed19:;
    t10 = ((struct o_100edfb0_v102 *)edx)->f_13690;
    ((uint32_t)ntTcpDLLStatus(-20, 0x0u, (uintptr_t)(&((struct o_100edfb0_v102 *)edx)->p_13698), (uintptr_t)(&((struct o_100edfb0_v102 *)edx)->p_13698), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)t10, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    goto L_100eed2c;
L_100eed53:;
E_100eed53:;
    t8 = ((struct o_100edfb0_v92 *)edx)->f_13690;
    (ntTcpDLLRequestGetWork((struct o_10115970_0 *)t8, (struct o_10001e70_v187 *)(&((struct o_100edfb0_v92 *)edx)->p_136dc), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t9 = (uint32_t)(*((uintptr_t *)arg1)) + 1u;
    *((uintptr_t *)arg1) = t9;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100eed73:;
E_100eed73:;
    t7 = ((struct o_100edfb0_v102 *)edx)->f_13690;
    ((uint32_t)ntTcpDLLStatus(-20, 0x0u, (uintptr_t)t7, (uintptr_t)(&((struct o_100edfb0_v102 *)edx)->p_13698), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)t7, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 == 0u)
    {
        goto L_100eeda1;
    }
    eax = ((struct o_100e19a0_v0 *)g_104df770)->f_13698;
E_100eed99:;
    if (eax != 0xffffffffu)
    {
        goto L_100eec48;
    }
L_100eeda1:;
E_100eeda1:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100eeda6:;
E_100eeda6:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
}

#undef gcLoginSetInfoMationString
#undef ntTcpDLLStatus
#undef StringPageDestroyAll
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginRenameChrProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) gcLoginRenameChrProc(((a0) == 0x100eeb7cu ? 1u : (a0) == 0x100eeb82u ? 2u : (a0) == 0x100eeb8eu ? 3u : (a0) == 0x100eeb95u ? 4u : (a0) == 0x100eeba2u ? 5u : (a0) == 0x100eebadu ? 6u : (a0) == 0x100eebb4u ? 7u : (a0) == 0x100eebf7u ? 8u : (a0) == 0x100eec1du ? 9u : (a0) == 0x100eec1fu ? 10u : (a0) == 0x100eec2fu ? 11u : (a0) == 0x100eec48u ? 12u : (a0) == 0x100eec4du ? 13u : (a0) == 0x100eec73u ? 14u : (a0) == 0x100eec75u ? 15u : (a0) == 0x100eec83u ? 16u : (a0) == 0x100eec8fu ? 17u : (a0) == 0x100eeca7u ? 18u : (a0) == 0x100eeccdu ? 19u : (a0) == 0x100eecd3u ? 20u : (a0) == 0x100eece4u ? 21u : (a0) == 0x100eece9u ? 22u : (a0) == 0x100eed19u ? 23u : (a0) == 0x100eed2cu ? 24u : (a0) == 0x100eed3eu ? 25u : (a0) == 0x100eed40u ? 26u : (a0) == 0x100eed4cu ? 27u : (a0) == 0x100eed4eu ? 28u : (a0) == 0x100eed53u ? 29u : (a0) == 0x100eed73u ? 30u : (a0) == 0x100eed99u ? 31u : (a0) == 0x100eeda1u ? 32u : (a0) == 0x100eeda6u ? 33u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
