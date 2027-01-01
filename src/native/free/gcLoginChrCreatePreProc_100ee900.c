/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ee900 */
#define XI_TYPED
#include "gcLoginChrCreatePreProc_100ee900.h"
#include "NetCellFont_ResetCounter_100edea0.h"
#include "gcLoginGetError_100ef8f0.h"
#include "net_connection_timeout_poll_100edeb0.h"
#include "ntTcpDLLRequestCreateChrPre_10115b20.h"
#include "ntTcpDLLRequestGetWork_10115970.h"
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
uintptr_t gcLoginChrCreatePreProc(uint32_t pnx_entry, void *self, uintptr_t arg1, void *arg2, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    struct o_100ed7e0_v1132 *t19;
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
            goto E_100ee90c;
        case 2:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee912;
        case 3:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee91e;
        case 4:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee925;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee932;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee93d;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee944;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee987;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee9ad;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee9af;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee9bf;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee9d8;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ee9dd;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eea03;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eea05;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eea13;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eea1f;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eea37;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eea5d;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eea63;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eea74;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eea79;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeaa9;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeabc;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeace;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eead0;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeadc;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeade;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeae3;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeb03;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeb29;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeb31;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100eeb36;
        default:
            break;
    }
    if (g_104df770 != 0)
    {
        edx = g_104df770;
        goto L_100ee912;
    }
E_100ee90c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100ee912:;
E_100ee912:;
    if ((*((uintptr_t *)arg1)) != 0)
    {
        goto L_100ee925;
    }
E_100ee91e:;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uintptr_t)((struct o_100edfb0_11 *)edx);
    NetCellFont_ResetCounter();
    t1 = ((void *)(*out_ecx));
    t2 = ((struct o_100edfb0_11 *)(*out_edx));
    ecx = (uintptr_t)t1;
    edx = (uintptr_t)t2;
L_100ee932:;
E_100ee932:;
    if ((uint32_t)(*((uintptr_t *)arg1)) > 0xau)
    {
        goto L_100ee9d8;
    }
    eax = *((uintptr_t *)arg1);
E_100ee93d:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100ee944;
        case 1:
            goto L_100ee987;
        case 2:
            goto L_100ee9bf;
        case 3:
            goto L_100ee9dd;
        case 4:
            goto L_100eea1f;
        case 5:
            goto L_100eea37;
        case 6:
            goto L_100eea79;
        case 7:
            goto L_100eeaa9;
        case 8:
            goto L_100eeae3;
        case 9:
            goto L_100eeb03;
        case 10:
            goto L_100eeb36;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100ee925:;
E_100ee925:;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uintptr_t)((struct o_100edfb0_11 *)edx);
    t3 = net_connection_timeout_poll();
    t4 = ((void *)(*out_ecx));
    t5 = ((struct o_100edfb0_11 *)(*out_edx));
    if (t3 != 0u)
    {
        goto L_100eeb31;
    }
    ecx = (uintptr_t)t4;
    edx = (uintptr_t)t5;
    goto L_100ee932;
L_100ee944:;
E_100ee944:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t22 = StringPageDestroyAll(-20, (uintptr_t)((void *)(*out_ecx)), 0x17u, (*out_edx), 8u, 0x17u, &pnx_callee_eax, out_ecx, out_edx);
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
L_100ee987:;
E_100ee987:;
    t21 = ((struct o_100edfb0_v102 *)edx)->f_13690;
    ((uint32_t)ntTcpDLLStatus(-20, 0x0u, (uintptr_t)t21, (uintptr_t)(&((struct o_100edfb0_v102 *)edx)->p_13698), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)t21, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 == 0u)
    {
    E_100ee9ad:;
        *((uintptr_t *)arg1) = (uint32_t)((uint32_t)(*((uintptr_t *)arg1)) + 1u);
    }
E_100ee9af:;
    zf = (((struct o_100e19a0_v0 *)g_104df770)->f_13698 + 1u) == 0u;
L_100eeadc:;
E_100eeadc:;
    if (zf)
    {
        goto L_100eeb31;
    }
E_100eeade:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee9bf:;
E_100ee9bf:;
    t19 = ((struct o_100edef0_v54 *)edx)->f_13690;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) ntTcpDLLRequestCreateChrPre(0u, arg2, (struct o_10115580_2 *)t19, (uintptr_t)arg2, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_10115580_v48 *)reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (uint32_t)(*((uintptr_t *)arg1)) + 1u;
    *((uintptr_t *)arg1) = t20;
L_100ee9d8:;
E_100ee9d8:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee9dd:;
E_100ee9dd:;
    t17 = ((struct o_100edfb0_v102 *)edx)->f_13690;
    ((uint32_t)ntTcpDLLStatus(-20, 0x0u, (uintptr_t)t17, (uintptr_t)(&((struct o_100edfb0_v102 *)edx)->p_13698), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)t17, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 == 0u)
    {
    E_100eea03:;
        *((uintptr_t *)arg1) = (uint32_t)((uint32_t)(*((uintptr_t *)arg1)) + 1u);
    }
E_100eea05:;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 != 0xffffffffu)
    {
        goto L_100ee9d8;
    }
E_100eea13:;
    t18 = (uint32_t)(*((uintptr_t *)arg1)) + 3u;
    *((uintptr_t *)arg1) = t18;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100eea1f:;
E_100eea1f:;
    t16 = ((struct o_100edfb0_v92 *)edx)->f_13690;
    (ntTcpDLLRequestGetWork((struct o_10115970_0 *)t16, (struct o_10001e70_v187 *)(&((struct o_100edfb0_v92 *)edx)->p_136dc), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
L_100eeabc:;
E_100eeabc:;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 == 0u)
    {
    E_100eeace:;
        *((uintptr_t *)arg1) = (uint32_t)((uint32_t)(*((uintptr_t *)arg1)) + 1u);
    }
E_100eead0:;
    zf = (((struct o_100e19a0_v0 *)g_104df770)->f_13698 + 1u) == 0u;
    goto L_100eeadc;
L_100eea37:;
E_100eea37:;
    t15 = ((struct o_100edfb0_v102 *)edx)->f_13690;
    ((uint32_t)ntTcpDLLStatus(-20, 0x0u, (uintptr_t)t15, (uintptr_t)(&((struct o_100edfb0_v102 *)edx)->p_13698), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)t15, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 == 0u)
    {
    E_100eea5d:;
        *((uintptr_t *)arg1) = 0xau;
    }
E_100eea63:;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 == 0xffffffffu)
    {
        goto L_100eeb31;
    }
E_100eea74:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100eea79:;
E_100eea79:;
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
L_100eeaa9:;
E_100eeaa9:;
    t10 = ((struct o_100edfb0_v102 *)edx)->f_13690;
    ((uint32_t)ntTcpDLLStatus(-20, 0x0u, (uintptr_t)(&((struct o_100edfb0_v102 *)edx)->p_13698), (uintptr_t)(&((struct o_100edfb0_v102 *)edx)->p_13698), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)t10, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    goto L_100eeabc;
L_100eeae3:;
E_100eeae3:;
    t8 = ((struct o_100edfb0_v92 *)edx)->f_13690;
    (ntTcpDLLRequestGetWork((struct o_10115970_0 *)t8, (struct o_10001e70_v187 *)(&((struct o_100edfb0_v92 *)edx)->p_136dc), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t9 = (uint32_t)(*((uintptr_t *)arg1)) + 1u;
    *((uintptr_t *)arg1) = t9;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100eeb03:;
E_100eeb03:;
    t7 = ((struct o_100edfb0_v102 *)edx)->f_13690;
    ((uint32_t)ntTcpDLLStatus(-20, 0x0u, (uintptr_t)t7, (uintptr_t)(&((struct o_100edfb0_v102 *)edx)->p_13698), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)t7, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 == 0u)
    {
        goto L_100eeb31;
    }
    eax = ((struct o_100e19a0_v0 *)g_104df770)->f_13698;
E_100eeb29:;
    if (eax != 0xffffffffu)
    {
        goto L_100ee9d8;
    }
L_100eeb31:;
E_100eeb31:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100eeb36:;
E_100eeb36:;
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
#define gcLoginChrCreatePreProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) gcLoginChrCreatePreProc(((a0) == 0x100ee90cu ? 1u : (a0) == 0x100ee912u ? 2u : (a0) == 0x100ee91eu ? 3u : (a0) == 0x100ee925u ? 4u : (a0) == 0x100ee932u ? 5u : (a0) == 0x100ee93du ? 6u : (a0) == 0x100ee944u ? 7u : (a0) == 0x100ee987u ? 8u : (a0) == 0x100ee9adu ? 9u : (a0) == 0x100ee9afu ? 10u : (a0) == 0x100ee9bfu ? 11u : (a0) == 0x100ee9d8u ? 12u : (a0) == 0x100ee9ddu ? 13u : (a0) == 0x100eea03u ? 14u : (a0) == 0x100eea05u ? 15u : (a0) == 0x100eea13u ? 16u : (a0) == 0x100eea1fu ? 17u : (a0) == 0x100eea37u ? 18u : (a0) == 0x100eea5du ? 19u : (a0) == 0x100eea63u ? 20u : (a0) == 0x100eea74u ? 21u : (a0) == 0x100eea79u ? 22u : (a0) == 0x100eeaa9u ? 23u : (a0) == 0x100eeabcu ? 24u : (a0) == 0x100eeaceu ? 25u : (a0) == 0x100eead0u ? 26u : (a0) == 0x100eeadcu ? 27u : (a0) == 0x100eeadeu ? 28u : (a0) == 0x100eeae3u ? 29u : (a0) == 0x100eeb03u ? 30u : (a0) == 0x100eeb29u ? 31u : (a0) == 0x100eeb31u ? 32u : (a0) == 0x100eeb36u ? 33u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
