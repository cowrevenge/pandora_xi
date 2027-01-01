/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031500d */
#define XI_TYPED
#include "free_beginthread_1031500d_1031500d.h"
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_initptd_1031a03a_1031a03a.h"

/* not converted yet: fn_10312eed */
#ifdef XI_JUDGE32
#include "fn_10312eed_10312eed.h"
#ifdef XI_STACK
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t fn_10312eed(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10312eed(sp, ...) (fn_10312eed)(__VA_ARGS__)
#endif
/* not converted yet: fn_103175f0 */
#ifdef XI_JUDGE32
#include "fn_103175f0_103175f0.h"
#ifdef XI_STACK
#define fn_103175f0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(fn_103175f0)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define fn_103175f0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(fn_103175f0)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t fn_103175f0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103175f0(sp, ...) (fn_103175f0)(__VA_ARGS__)
#endif
uintptr_t free_beginthread_1031500d(uint32_t pnx_entry, void *self, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t machine_edi, struct o_1031500d_11 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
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
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1031500d_11 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10315022;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10315054;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10315060;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10315068;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10315073;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031507a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031507f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10315081;
        default:
            break;
    }
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t1 = ((struct o_1031500d_11 *)fn_103175f0(-20, 0x0u, (uintptr_t)self, 1u, reg_ebp, reg_ebx, (*out_edi), in_edx, (*out_esi), in_fs_base, (*out_edi), (*out_esi), 0x74u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ecx = 0x74u;
        edx = t2;
        esi = (uintptr_t)t1;
        edi = 0u;
        goto L_10315068;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    esi = (uintptr_t)t1;
E_10315022:;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (free_initptd_1031a03a((struct o_1031a03a_0 *)((struct o_1031500d_v67 *)esi), &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    ((struct o_1031500d_v67 *)esi)->f_48 = arg1;
    ((struct o_1031500d_v67 *)esi)->f_4c = arg3;
    *out_eax = arg3;
    *out_ecx = (uintptr_t)((struct o_1031500d_v67 *)esi);
    *out_edx = t3;
    t4 = XI_CALL_AT(-8, (uintptr_t)g_10329100, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)c_10315084, (uintptr_t)((struct o_1031500d_v67 *)esi), (uintptr_t)4u, (uintptr_t)((struct o_1031500d_v67 *)esi));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    ((struct o_1031500d_v67 *)esi)->f_4 = t4;
    if (t4 == 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_10315060;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    edi = t4;
E_10315054:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t7 = XI_CALL_AT(-8, (uintptr_t)g_103290fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (t7 != 0xffffffffu)
    {
        goto L_1031507f;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
L_10315060:;
E_10315060:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t10 = XI_CALL_AT(-8, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    edi = t10;
L_10315068:;
E_10315068:;
    *out_eax = eax;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t13 = ((uint32_t)fn_10312eed(-16, ecx, esi, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t14 = (uint32_t)(*out_edx);
    if (edi == 0)
    {
        eax = t13;
    }
    else
    {
        eax = t13;
        ecx = esi;
        edx = t14;
    E_10315073:;
        *out_eax = eax;
        {
            *out_ecx = ecx;
            *out_edx = (uint32_t)edx;
            t15 = (uint32_t)(XI_AT(-16) free_dosmaperr_10319c16(edi, (*out_eax), out_ecx, out_edx));
        }
        eax = t15;
    }
E_1031507a:;
    eax = 0xffffffffu;
L_10315081:;
E_10315081:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1031507f:;
E_1031507f:;
    eax = edi;
    goto L_10315081;
    return 0u;
}

#undef fn_10312eed
#undef fn_103175f0
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_beginthread_1031500d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a12) free_beginthread_1031500d(((a0) == 0x10315022u ? 1u : (a0) == 0x10315054u ? 2u : (a0) == 0x10315060u ? 3u : (a0) == 0x10315068u ? 4u : (a0) == 0x10315073u ? 5u : (a0) == 0x1031507au ? 6u : (a0) == 0x1031507fu ? 7u : (a0) == 0x10315081u ? 8u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_1031500d_11 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
