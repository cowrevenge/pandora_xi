/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10316d20 */
#define XI_TYPED
#include "fn_10316d20_10316d20.h"
#include "free_errno_10319c89_10319c89.h"

/* not converted yet: fn_10317480 */
#ifdef XI_JUDGE32
#include "fn_10317480_10317480.h"
#define fn_10317480(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10317480)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10317480(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: free_write_lk_10319884 */
#ifdef XI_JUDGE32
#include "free_write_lk_10319884_10319884.h"
#ifdef XI_STACK
#define free_write_lk_10319884(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(free_write_lk_10319884)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define free_write_lk_10319884(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(free_write_lk_10319884)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t free_write_lk_10319884(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_write_lk_10319884(sp, ...) (free_write_lk_10319884)(__VA_ARGS__)
#endif
/* not converted yet: free_lock_fhandle_10320d4f */
#ifdef XI_JUDGE32
#include "free_lock_fhandle_10320d4f_10320d4f.h"
#ifdef XI_STACK
#define free_lock_fhandle_10320d4f(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (free_lock_fhandle_10320d4f)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define free_lock_fhandle_10320d4f(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (free_lock_fhandle_10320d4f)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void free_lock_fhandle_10320d4f(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_lock_fhandle_10320d4f(sp, ...) (free_lock_fhandle_10320d4f)(__VA_ARGS__)
#endif
/* not converted yet: free_unlock_fhandle_10320dae */
#ifdef XI_JUDGE32
#include "free_unlock_fhandle_10320dae_10320dae.h"
#define free_unlock_fhandle_10320dae(a0, a1, a2) (free_unlock_fhandle_10320dae)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void free_unlock_fhandle_10320dae(uintptr_t, uintptr_t, uintptr_t *);
#endif
void fn_10316d20(uint32_t pnx_entry, uint8_t *arg1, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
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
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    struct o_10004eb0_0 *t12;
    uintptr_t t13;
    uint32_t t14;
    struct o_10004eb0_0 *t15;
    uintptr_t t16;
    uint32_t t17;
    struct o_10004eb0_0 *t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316d2b;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316d34;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316d39;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316d3f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316d47;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316d53;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316d56;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316d5b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316d60;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316d65;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316d6f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316d74;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316d78;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316d7d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316d8a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316d92;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316d9f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10316da5;
        default:
            break;
    }
    t1 = (free_lock_fhandle_10320d4f(-16, 2u, reg_ebp, reg_ebx, (*out_edi), in_edx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_10316d2b:;
    if (arg1 == 0)
    {
        ecx = 2u;
    }
    else
    {
    E_10316d34:;
        if ((*arg1) == 0u)
        {
            ecx = 2u;
        }
        else
        {
        E_10316d39:;
            *out_ecx = 2u;
            *out_edx = (uint32_t)edx;
            t3 = ((uint32_t)fn_10317480((uintptr_t)arg1, eax, (*out_edx), out_edx));
            t4 = (*out_ecx);
            t5 = (*out_edx);
            eax = t3;
            ecx = t4;
            edx = t5;
        E_10316d3f:;
            *out_eax = eax;
            {
                l_c.f_0 = (uintptr_t)arg1;
                l_8.f_0 = in_edi;
                pnx_callee_eax = (*out_eax);
                t6 = ((uint32_t)free_write_lk_10319884(-28, 0x0u, ecx, (uintptr_t)arg1, eax, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), reg_ebx, (*out_edi), (*out_esi), 2u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t7 = (*out_ecx);
            t8 = (uint32_t)(*out_edx);
            eax = t6;
            ecx = t7;
            edx = t8;
        E_10316d47:;
            *out_eax = eax;
            {
                l_18.f_0 = 2u;
                l_14.f_0 = (uintptr_t)arg1;
                pnx_callee_eax = (*out_eax);
                t9 = ((uint32_t)free_write_lk_10319884(-40, 0x0u, ecx, (uintptr_t)(&g_1034a22c), 2u, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), reg_ebx, (*out_edi), (*out_esi), 2u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t10 = (uint32_t)(*out_ecx);
            t11 = (uint32_t)(*out_edx);
            eax = t9;
            ecx = t10;
            edx = t11;
        E_10316d53:;
        }
    }
E_10316d56:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t12 = ((XI_AT(-12) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10004eb0_0 *)pnx_callee_eax));
    }
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t12;
    ecx = t13;
    edx = t14;
E_10316d5b:;
    if (((int32_t)(*((uintptr_t *)eax))) < 0)
    {
        goto L_10316d78;
    }
E_10316d60:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t15 = ((XI_AT(-12) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10004eb0_0 *)pnx_callee_eax));
    }
    t16 = (*out_ecx);
    t17 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t15;
    ecx = t16;
    edx = t17;
E_10316d65:;
    if (((int32_t)(*((uintptr_t *)eax))) >= ((int32_t)g_103d2fe8))
    {
        goto L_10316d78;
    }
    eax = *((uintptr_t *)eax);
E_10316d6f:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t18 = ((XI_AT(-12) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10004eb0_0 *)pnx_callee_eax));
    }
    t19 = (*out_ecx);
    t20 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t18;
    ecx = t19;
    edx = t20;
E_10316d74:;
    eax = *((uintptr_t *)eax);
L_10316d7d:;
E_10316d7d:;
    t21 = g_103d2f38[(int32_t)((uint32_t)eax)];
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t22 = ((uint32_t)fn_10317480(t21, eax, (*out_edx), out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
    esi = t21;
    loc_c = t21;
E_10316d8a:;
    *out_eax = eax;
    {
        l_c.f_0 = loc_c;
        l_8.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t25 = ((uint32_t)free_write_lk_10319884(-28, 0x0u, ecx, esi, eax, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), reg_ebx, (*out_edi), (*out_esi), 2u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t26 = (*out_ecx);
    t27 = (uint32_t)(*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
    loc_14 = esi;
E_10316d92:;
    *out_eax = eax;
    {
        l_18.f_0 = 2u;
        l_14.f_0 = loc_14;
        pnx_callee_eax = (*out_eax);
        t28 = ((uint32_t)free_write_lk_10319884(-40, 0x0u, ecx, (uintptr_t)(&g_10350e4c), 1u, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), reg_ebx, (*out_edi), (*out_esi), 2u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t29 = (uint32_t)(*out_ecx);
    t30 = (uint32_t)(*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_10316d9f:;
    free_unlock_fhandle_10320dae(2u, edx, out_edx);
E_10316da5:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10316d78:;
E_10316d78:;
    eax = g_103d2fe8;
    goto L_10316d7d;
    return;
}

#undef fn_10317480
#undef free_write_lk_10319884
#undef free_lock_fhandle_10320d4f
#undef free_unlock_fhandle_10320dae
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10316d20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) fn_10316d20(((a0) == 0x10316d2bu ? 1u : (a0) == 0x10316d34u ? 2u : (a0) == 0x10316d39u ? 3u : (a0) == 0x10316d3fu ? 4u : (a0) == 0x10316d47u ? 5u : (a0) == 0x10316d53u ? 6u : (a0) == 0x10316d56u ? 7u : (a0) == 0x10316d5bu ? 8u : (a0) == 0x10316d60u ? 9u : (a0) == 0x10316d65u ? 10u : (a0) == 0x10316d6fu ? 11u : (a0) == 0x10316d74u ? 12u : (a0) == 0x10316d78u ? 13u : (a0) == 0x10316d7du ? 14u : (a0) == 0x10316d8au ? 15u : (a0) == 0x10316d92u ? 16u : (a0) == 0x10316d9fu ? 17u : (a0) == 0x10316da5u ? 18u : 0u), (uint8_t *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
