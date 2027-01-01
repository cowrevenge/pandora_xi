/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114a60 */
#define XI_TYPED
#include "FDtXiReadErrorInfo_10114a60.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind1_101c47b0.h"
#include "XiFileManager_getSysFileSize_101c4b40.h"
#include "XiFileManager_sysFileExists_101c4c70.h"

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
uintptr_t FDtXiReadErrorInfo(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct x_YmMcb l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_24;
    uintptr_t loc_28;
    int64_t q7;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10114a80;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10114a94;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10114ab5;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10114ac7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10114ac9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10114ae7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10114af9;
        default:
            break;
    }
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_2c.f_0 = arg1;
    l_30.f_0 = (uintptr_t)(&g_1036c084);
    l_34.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = in_edx;
    {
        l_2c.f_0 = arg1;
        l_28.f_0 = in_edi;
        l_24.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t1 = ((uint32_t)fn_10312031(-56, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1036c084), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1036c084)));
    }
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)arg1) < 0)
    {
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_10114af9;
    }
    eax = t1;
    edx = t2;
E_10114a80:;
    l_2c.f_0 = (uintptr_t)(&l_20);
    *out_eax = eax;
    {
        l_2c.f_0 = (uintptr_t)(&l_20);
        *out_ecx = g_10662dcc;
        (XI_AT(-48) XiFileManager_sysFileExists((*out_eax), out_ecx, out_edx));
        t3 = 0u;
    }
    if (((uint8_t)t3) == 0u)
    {
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_10114af9;
    }
    eax = t3;
E_10114a94:;
    l_2c.f_0 = (uintptr_t)(&l_20);
    *out_eax = eax;
    {
        l_2c.f_0 = (uintptr_t)(&l_20);
        *out_ecx = g_10662dcc;
        (XI_AT(-48) XiFileManager_getSysFileSize((*out_eax), out_ecx, out_edx));
        t4 = 0u;
    }
    if ((uint32_t)t4 < ((uint32_t)arg4 + 0x48u))
    {
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_10114af9;
    }
    eax = t4;
E_10114ab5:;
    if (((uint32_t)eax - (uint32_t)arg4) <= (arg3 * 0x48u))
    {
        ecx = (uint32_t)eax - (uint32_t)arg4;
    }
    else
    {
    E_10114ac7:;
        ecx = arg3 * 0x48u;
    }
E_10114ac9:;
    l_2c.f_0 = (uint32_t)((uint32_t)arg4 * 0x48u);
    l_30.f_0 = ecx;
    l_34.f_0 = arg2;
    l_38.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = arg2;
    {
        l_30.f_0 = ecx;
        l_2c.f_0 = (uint32_t)((uint32_t)arg4 * 0x48u);
        *out_ecx = g_10662dcc;
        (XI_AT(-60) TextInputFiles_FileMngSubmitPath3F4Kind1((*out_eax), (uintptr_t)(&l_20), arg2, out_ecx, out_edx));
        t5 = 0u;
    }
    t6 = (*out_edx);
    if ((uint32_t)t5 < 0x48u)
    {
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_10114af9;
    }
    ecx = t5;
    edx = t6;
E_10114ae7:;
    q7 = (uint64_t)cow_mulu(0x38e38e39u, (uint32_t)ecx);
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    return cow_qhi(q7) >> 4u;
L_10114af9:;
E_10114af9:;
    *out_esi = loc_24;
    *out_edi = loc_28;
    return 0u;
}

#undef fn_10312031
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiReadErrorInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) FDtXiReadErrorInfo(((a0) == 0x10114a80u ? 1u : (a0) == 0x10114a94u ? 2u : (a0) == 0x10114ab5u ? 3u : (a0) == 0x10114ac7u ? 4u : (a0) == 0x10114ac9u ? 5u : (a0) == 0x10114ae7u ? 6u : (a0) == 0x10114af9u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
