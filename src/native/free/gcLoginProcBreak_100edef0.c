/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100edef0 */
#define XI_TYPED
#include "gcLoginProcBreak_100edef0.h"
#include "ntTcpDLLEnd_101152e0.h"
#include "ntTcpDLLRequestDeleteObject_10115870.h"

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
uint32_t gcLoginProcBreak(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_100ed7e0_v1132 *t5;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = ((void *)(*out_ecx));
            goto E_100edefd;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            goto E_100edf02;
        case 3:
            eax = in_eax;
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100edf22;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100edf27;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100edf58;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100edf5d;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100edf83;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100edf9c;
        default:
            break;
    }
    if (g_104ca430 != 0)
    {
        eax = g_104ca430;
    E_100edefd:;
        if (eax != 2u)
        {
            goto L_100edf22;
        }
    E_100edf02:;
        t1 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
        *out_ecx = t1;
        (ntTcpDLLRequestDeleteObject((struct o_10115870_0 *)t1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t2 = (*out_ecx);
        g_104ca430 = 1u;
        ecx = t2;
    L_100edf27:;
    E_100edf27:;
        t3 = g_104df770 + 0x13698u;
        t4 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
        ((uint32_t)ntTcpDLLStatus(-12, 0x0u, (uintptr_t)((void *)ecx), t3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, t4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 == 0u)
        {
            eax = g_104df770 + 0x13698u;
            ecx = ((struct o_100e19a0_v0 *)g_104df770)->f_13698;
            edx = g_104df770;
            goto L_100edf83;
        }
        eax = g_104df770 + 0x13698u;
        ecx = ((struct o_100e19a0_v0 *)g_104df770)->f_13698;
        edx = g_104df770;
    L_100edf58:;
    E_100edf58:;
        if (ecx == 0xffffffffu)
        {
            goto L_100edf83;
        }
    E_100edf5d:;
        t5 = ((struct o_100edef0_v54 *)edx)->f_13690;
        ((uint32_t)ntTcpDLLStatus(-12, 0x0u, (uintptr_t)t5, (uintptr_t)((struct o_10001e70_v187 *)eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (uintptr_t)t5, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 != 0u)
        {
            eax = g_104df770 + 0x13698u;
            ecx = ((struct o_100e19a0_v0 *)g_104df770)->f_13698;
            edx = g_104df770;
            goto L_100edf58;
        }
        eax = g_104df770 + 0x13698u;
        ecx = ((struct o_100e19a0_v0 *)g_104df770)->f_13698;
        edx = g_104df770;
    L_100edf83:;
    E_100edf83:;
        ((struct o_100edef0_v74 *)edx)->f_13690 = 0u;
        {
            pnx_callee_eax = reg_eax;
            (ntTcpDLLEnd(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        g_104ca430 = 0u;
    }
L_100edf9c:;
E_100edf9c:;
    return 1u;
L_100edf22:;
E_100edf22:;
    if (eax != 1u)
    {
        goto L_100edf9c;
    }
    ecx = (uintptr_t)self;
    goto L_100edf27;
    return 0u;
}

#undef ntTcpDLLStatus

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginProcBreak(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) gcLoginProcBreak(((a0) == 0x100edefdu ? 1u : (a0) == 0x100edf02u ? 2u : (a0) == 0x100edf22u ? 3u : (a0) == 0x100edf27u ? 4u : (a0) == 0x100edf58u ? 5u : (a0) == 0x100edf5du ? 6u : (a0) == 0x100edf83u ? 7u : (a0) == 0x100edf9cu ? 8u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
