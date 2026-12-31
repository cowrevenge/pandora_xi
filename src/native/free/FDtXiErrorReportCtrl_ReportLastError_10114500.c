/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114500 */
#define XI_TYPED
#include "FDtXiErrorReportCtrl_ReportLastError_10114500.h"
#include "FDtReportError_1010feb0.h"

/* not converted yet: TextInputFiles_FileMngSubmitPath3F4Kind1 */
#ifdef XI_JUDGE32
#include "TextInputFiles_FileMngSubmitPath3F4Kind1_101c47b0.h"
#ifdef XI_STACK
#define TextInputFiles_FileMngSubmitPath3F4Kind1(sp, a0, a2, a3, a4, a5) (TextInputFiles_FileMngSubmitPath3F4Kind1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define TextInputFiles_FileMngSubmitPath3F4Kind1(sp, a0, a2, a3, a4, a5) (TextInputFiles_FileMngSubmitPath3F4Kind1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void TextInputFiles_FileMngSubmitPath3F4Kind1(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TextInputFiles_FileMngSubmitPath3F4Kind1(sp, ...) (TextInputFiles_FileMngSubmitPath3F4Kind1)(__VA_ARGS__)
#endif
/* not converted yet: XiFileManager_getSysFileSize */
#ifdef XI_JUDGE32
#include "XiFileManager_getSysFileSize_101c4b40.h"
#ifdef XI_STACK
#define XiFileManager_getSysFileSize(sp, a0, a2, a3) (XiFileManager_getSysFileSize)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define XiFileManager_getSysFileSize(sp, a0, a2, a3) (XiFileManager_getSysFileSize)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void XiFileManager_getSysFileSize(uintptr_t, uintptr_t *, uintptr_t *);
#define XiFileManager_getSysFileSize(sp, ...) (XiFileManager_getSysFileSize)(__VA_ARGS__)
#endif
/* not converted yet: XiFileManager_sysFileExists */
#ifdef XI_JUDGE32
#include "XiFileManager_sysFileExists_101c4c70.h"
#ifdef XI_STACK
#define XiFileManager_sysFileExists(sp, a0, a2, a3) (XiFileManager_sysFileExists)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define XiFileManager_sysFileExists(sp, a0, a2, a3) (XiFileManager_sysFileExists)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void XiFileManager_sysFileExists(uintptr_t, uintptr_t *, uintptr_t *);
#define XiFileManager_sysFileExists(sp, ...) (XiFileManager_sysFileExists)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void FDtXiErrorReportCtrl_ReportLastError(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uintptr_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-32)))
#else
    struct x_YmMcb l_48;
    uintptr_t l_44;
    uintptr_t l_40;
    uintptr_t l_3c;
    uintptr_t l_38;
    uintptr_t l_34;
    uintptr_t l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    struct x_YmMcb l_20;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = (*out_edx);
    uintptr_t esi;
    uintptr_t loc_24;
    int64_t q11;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_34;
            in_esi = l_30;
            in_ebp = l_2c;
            *out_ebp = l_2c;
            *out_edi = l_34;
            *out_esi = l_30;
            goto E_10114520;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_34;
            in_ebp = l_2c;
            *out_ebp = l_2c;
            *out_edi = l_34;
            goto E_10114529;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_34;
            in_esi = l_30;
            in_ebp = l_2c;
            *out_ebp = l_2c;
            *out_edi = l_34;
            *out_esi = l_30;
            goto E_1011452c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011454b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10114563;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011457f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10114587;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011458c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011459b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101145a2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101145ae;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24;
            goto E_101145b2;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24;
            goto E_101145be;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24;
            goto E_101145c3;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101145da;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101145e0;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101145e2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101145e7;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101145f3;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10114609;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10114610;
        default:
            break;
    }
E_10114500:;
    l_28 = in_ebx;
    l_2c = in_ebp;
    l_30 = in_esi;
    l_34 = in_edi;
    if (((struct o_10114500_1 *)self)->f_230 == (((((uint32_t)self & 0xffff0000u) | ((struct o_10114500_1 *)self)->f_232) + 1u) & 7u))
    {
        ecx = (uint32_t)((uint32_t)(((((uint32_t)self & 0xffff0000u) | ((struct o_10114500_1 *)self)->f_232) + 1u) & 7u));
    E_10114529:;
        esi = 0xffffffffu;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((struct o_10114500_1 *)self)->f_230;
        ecx = (uint32_t)((uint32_t)(((((uint32_t)self & 0xffff0000u) | ((struct o_10114500_1 *)self)->f_232) + 1u) & 7u));
    E_10114520:;
        t1 = (((uint8_t)eax) - 1u) & 7u;
        esi = t1;
    }
E_1011452c:;
    l_38 = (uint32_t)((uint32_t)((int16_t)esi));
    l_3c = (uintptr_t)(&g_1036c084);
    l_40 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = (uint32_t)((int16_t)esi);
    t2 = ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1036c084), ebp, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1036c084)));
    t3 = (uint32_t)(*out_edx);
    if (((int16_t)esi) >= 0)
    {
        eax = t2;
        edx = t3;
    E_1011454b:;
        l_38 = (uintptr_t)(&l_20);
        *out_eax = eax;
        t4 = (XiFileManager_sysFileExists(-60, eax, out_ecx, out_edx), 0u);
        if (((uint8_t)t4) != 0u)
        {
            eax = t4;
        E_10114563:;
            l_38 = (uintptr_t)(&l_20);
            *out_eax = eax;
            *out_edx = (uintptr_t)(&l_20);
            t5 = (XiFileManager_getSysFileSize(-60, eax, out_ecx, out_edx), 0u);
            t6 = (*out_edx);
            if (((int32_t)t5) > 0)
            {
                edx = t6;
                ebp = t5;
            E_1011457f:;
                if (((int32_t)ebp) <= 576)
                {
                    ebx = 0u;
                }
                else
                {
                E_10114587:;
                    eax = 0x240u;
                    ebx = 0u;
                L_1011458c:;
                E_1011458c:;
                    if (((int32_t)((uint32_t)eax + 0x120u)) < ((int32_t)ebp))
                    {
                        eax = (uint32_t)eax + 0x120u;
                        ebx = (uint32_t)ebx + 0x120u;
                        goto L_1011458c;
                    }
                    ebx = (uint32_t)ebx + 0x120u;
                }
            E_1011459b:;
                if (((int32_t)((uint32_t)ebx + 0x48u)) <= ((int32_t)ebp))
                {
                    eax = (uint32_t)ebx + 0x48u;
                E_101145a2:;
                    l_24 = self + 0x110u;
                    edi = self + 0x110u;
                    loc_24 = self + 0x110u;
                L_101145b2:;
                E_101145b2:;
                    if (((uint32_t)ebp - (uint32_t)ebx) < 0x120u)
                    {
                        esi = (uint32_t)ebp - (uint32_t)ebx;
                    }
                    else
                    {
                    E_101145be:;
                        esi = 0x120u;
                    }
                E_101145c3:;
                    l_38 = ebx;
                    l_3c = esi;
                    l_40 = edi;
                    l_44 = (uintptr_t)(&l_20);
                    *out_eax = eax;
                    *out_edx = edx;
                    t7 = g_10662dcc;
                    t8 = (TextInputFiles_FileMngSubmitPath3F4Kind1(-136, t7, (uintptr_t)(&l_48), edi, out_ecx, out_edx), 0u);
                    t9 = (*out_ecx);
                    t10 = (*out_edx);
                    if (((int32_t)t8) <= 0)
                    {
                        goto L_10114610;
                    }
                    eax = t8;
                    ecx = t9;
                    edx = t10;
                E_101145da:;
                    if (((int32_t)esi) >= ((int32_t)eax))
                    {
                        ebx = (uint32_t)eax + (uint32_t)ebx;
                    }
                    else
                    {
                        ebx = (uint32_t)eax + (uint32_t)ebx;
                    E_101145e0:;
                        esi = eax;
                    }
                E_101145e2:;
                    if ((uint32_t)esi >= 0x48u)
                    {
                    E_101145e7:;
                        q11 = (uint64_t)cow_mulu(0x38e38e39u, (uint32_t)esi);
                        esi = cow_qhi(q11) >> 4u;
                    L_101145f3:;
                    E_101145f3:;
                        l_38 = ((struct o_10114500_v220 *)edi)->f_0;
                        t12 = (uint32_t)((int16_t)((struct o_10114500_v220 *)edi)->f_4);
                        l_3c = t12;
                        *out_esi = esi;
                        *out_eax = t12;
                        *out_ecx = ecx;
                        *out_edx = ((struct o_10114500_v220 *)edi)->f_0;
                        t13 = ((struct o_10114500_v220 *)edi)->f_0;
                        t14 = (FDtReportError(t12, t13, eax, out_ecx, out_edx), 0u);
                        t15 = (*out_ecx);
                        t16 = (*out_edx);
                        if (esi != 1u)
                        {
                            ecx = t15;
                            esi = (uint32_t)esi - 1u;
                            edi = (uintptr_t)((((struct o_10114500_v220 *)edi) + (1)));
                            goto L_101145f3;
                        }
                        eax = t14;
                        edx = t16;
                    }
                E_10114609:;
                    if (((int32_t)((uint32_t)ebx + 0x48u)) <= ((int32_t)ebp))
                    {
                        goto L_101145ae;
                    }
                }
            }
        }
    }
L_10114610:;
E_10114610:;
    *out_ebx = l_28;
    *out_esi = l_30;
    *out_edi = l_34;
    *out_ebp = l_2c;
    return;
L_101145ae:;
E_101145ae:;
    edi = l_24;
    loc_24 = l_24;
    goto L_101145b2;
}

#undef TextInputFiles_FileMngSubmitPath3F4Kind1
#undef XiFileManager_getSysFileSize
#undef XiFileManager_sysFileExists
#undef fn_10312031
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiErrorReportCtrl_ReportLastError(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) FDtXiErrorReportCtrl_ReportLastError(((a0) == 0x10114520u ? 1u : (a0) == 0x10114529u ? 2u : (a0) == 0x1011452cu ? 3u : (a0) == 0x1011454bu ? 4u : (a0) == 0x10114563u ? 5u : (a0) == 0x1011457fu ? 6u : (a0) == 0x10114587u ? 7u : (a0) == 0x1011458cu ? 8u : (a0) == 0x1011459bu ? 9u : (a0) == 0x101145a2u ? 10u : (a0) == 0x101145aeu ? 11u : (a0) == 0x101145b2u ? 12u : (a0) == 0x101145beu ? 13u : (a0) == 0x101145c3u ? 14u : (a0) == 0x101145dau ? 15u : (a0) == 0x101145e0u ? 16u : (a0) == 0x101145e2u ? 17u : (a0) == 0x101145e7u ? 18u : (a0) == 0x101145f3u ? 19u : (a0) == 0x10114609u ? 20u : (a0) == 0x10114610u ? 21u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
