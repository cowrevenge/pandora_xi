/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eede0 */
#define XI_TYPED
#include "gcLoginMoveGMChrProc_100eede0.h"
#include "NetCellFont_ResetCounter_100edea0.h"
#include "net_connection_timeout_poll_100edeb0.h"
#include "ntTcpDLLRequestMoveGMChr_10115cc0.h"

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
uintptr_t gcLoginMoveGMChrProc(uint32_t pnx_entry, void *self, uintptr_t arg1, void *arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    void *t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100eede0_12 *t2;
    uint32_t t3;
    void *t4;
    struct o_100eede0_12 *t5;
    struct o_100ed7e0_v1132 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eedeb;
        case 2:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eedf0;
        case 3:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eedf9;
        case 4:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eee00;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eee09;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eee10;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eee13;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eee16;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eee1d;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eee43;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eee45;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eee53;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eee58;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100eee86;
        default:
            break;
    }
    if (g_104df770 != 0)
    {
        edx = g_104df770;
        goto L_100eedf0;
    }
E_100eedeb:;
    *out_esi = in_esi;
    return 0xffffffffu;
L_100eedf0:;
E_100eedf0:;
    if ((*((uintptr_t *)arg1)) != 0)
    {
        goto L_100eee00;
    }
E_100eedf9:;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uintptr_t)((struct o_100eede0_12 *)edx);
    NetCellFont_ResetCounter();
    t1 = ((void *)(*out_ecx));
    t2 = ((struct o_100eede0_12 *)(*out_edx));
    ecx = (uintptr_t)t1;
    edx = (uintptr_t)t2;
L_100eee09:;
E_100eee09:;
    if ((*((uintptr_t *)arg1)) == 0)
    {
        eax = *((uintptr_t *)arg1);
        goto L_100eee58;
    }
    eax = *((uintptr_t *)arg1);
E_100eee10:;
    if (eax == 1u)
    {
        goto L_100eee1d;
    }
    eax = (uint32_t)eax - 1u;
E_100eee13:;
    if (eax != 1u)
    {
        goto L_100eee86;
    }
E_100eee16:;
    *out_esi = in_esi;
    return 1u;
L_100eee00:;
E_100eee00:;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uintptr_t)((struct o_100eede0_12 *)edx);
    t3 = net_connection_timeout_poll();
    t4 = ((void *)(*out_ecx));
    t5 = ((struct o_100eede0_12 *)(*out_edx));
    if (t3 != 0u)
    {
        eax = t3;
        goto L_100eee53;
    }
    ecx = (uintptr_t)t4;
    edx = (uintptr_t)t5;
    goto L_100eee09;
L_100eee1d:;
E_100eee1d:;
    t6 = ((struct o_100edfb0_v102 *)edx)->f_13690;
    ((uint32_t)ntTcpDLLStatus(-16, 0x0u, (uintptr_t)t6, (uintptr_t)(&((struct o_100edfb0_v102 *)edx)->p_13698), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_zf, reg_ebx, reg_edi, (*out_esi), (uintptr_t)t6, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 == 0u)
    {
    E_100eee43:;
        *((uintptr_t *)arg1) = (uint32_t)((uint32_t)(*((uintptr_t *)arg1)) + 1u);
    }
E_100eee45:;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 != 0xffffffffu)
    {
        goto L_100eee86;
    }
    eax = g_104df770;
L_100eee53:;
E_100eee53:;
    *out_esi = in_esi;
    return 0xffffffffu;
L_100eee58:;
E_100eee58:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t7 = StringPageDestroyAll(-16, (uintptr_t)((void *)(*out_ecx)), 0x19u, (*out_edx), 8u, 0x19u, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    ((uint32_t)gcLoginSetInfoMationString(t7));
    t10 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) ntTcpDLLRequestMoveGMChr(0u, arg2, (struct o_10115580_2 *)t10, (uintptr_t)arg2, reg_ebx, reg_edi, (*out_edx), (*out_esi), (struct o_10115580_v48 *)reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (uint32_t)(*((uintptr_t *)arg1)) + 1u;
    *((uintptr_t *)arg1) = t11;
L_100eee86:;
E_100eee86:;
    *out_esi = in_esi;
    return 0u;
}

#undef gcLoginSetInfoMationString
#undef ntTcpDLLStatus
#undef StringPageDestroyAll
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginMoveGMChrProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) gcLoginMoveGMChrProc(((a0) == 0x100eedebu ? 1u : (a0) == 0x100eedf0u ? 2u : (a0) == 0x100eedf9u ? 3u : (a0) == 0x100eee00u ? 4u : (a0) == 0x100eee09u ? 5u : (a0) == 0x100eee10u ? 6u : (a0) == 0x100eee13u ? 7u : (a0) == 0x100eee16u ? 8u : (a0) == 0x100eee1du ? 9u : (a0) == 0x100eee43u ? 10u : (a0) == 0x100eee45u ? 11u : (a0) == 0x100eee53u ? 12u : (a0) == 0x100eee58u ? 13u : (a0) == 0x100eee86u ? 14u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
