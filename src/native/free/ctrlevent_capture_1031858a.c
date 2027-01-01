/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031858a */
#define XI_TYPED
#include "ctrlevent_capture_1031858a.h"
#include "free_unlock_1031d077_1031d077.h"

/* not converted yet: free_lock_1031d016 */
#ifdef XI_JUDGE32
#include "free_lock_1031d016_1031d016.h"
#ifdef XI_STACK
#define free_lock_1031d016(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(free_lock_1031d016)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define free_lock_1031d016(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(free_lock_1031d016)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t free_lock_1031d016(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_lock_1031d016(sp, ...) (free_lock_1031d016)(__VA_ARGS__)
#endif
uintptr_t ctrlevent_capture(uint32_t pnx_entry, void *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1031859e;
        case 2:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_103185ad;
        case 3:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_103185ba;
        case 4:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_103185bf;
        case 5:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_103185ca;
        case 6:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_103185ce;
        case 7:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_103185dd;
        case 8:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_103185e3;
        case 9:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_103185e6;
        default:
            break;
    }
    *out_ebx = 1u;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
        ((uint32_t)free_lock_1031d016(-20, 0x0u, (uintptr_t)self, 1u, reg_ebp, (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (uint32_t)(*out_edx);
    if (arg1 != 0u)
    {
        edx = t1;
    E_103185ad:;
        eax = (uintptr_t)(&g_109b2730);
        esi = g_109b2730;
        loc_10 = 0x15u;
    }
    else
    {
        edx = t1;
    E_1031859e:;
        eax = (uintptr_t)(&g_109b272c);
        esi = g_109b272c;
        loc_10 = 2u;
    }
E_103185ba:;
    if (esi != 0u)
    {
        edi = loc_10;
    E_103185ca:;
        if (esi == 1u)
        {
        E_103185dd:;
            {
                *out_edx = edx;
                free_unlock_1031d077(1u, &pnx_callee_eax, out_edx);
            }
            t7 = (uint32_t)(*out_edx);
            edx = t7;
        }
        else
        {
        E_103185ce:;
            ((struct o_100013c0_t3 *)eax)->f_0 = 0u;
            *out_eax = (uintptr_t)((struct o_100013c0_t3 *)eax);
            {
                *out_edx = edx;
                t3 = (uint32_t)free_unlock_1031d077(1u, &pnx_callee_eax, out_edx);
            }
            t4 = (uint32_t)(*out_ecx);
            t5 = (uint32_t)(*out_edx);
            *out_edx = t5;
            XI_CALL_AT(-16, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)edi);
            t6 = (uint32_t)(*out_edx);
            edx = t6;
        }
    E_103185e3:;
        eax = 1u;
    }
    else
    {
    E_103185bf:;
        {
            *out_edx = edx;
            free_unlock_1031d077(1u, &pnx_callee_eax, out_edx);
        }
        t2 = (uint32_t)(*out_edx);
        eax = 0u;
        edx = t2;
    }
E_103185e6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef free_lock_1031d016
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ctrlevent_capture(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) ctrlevent_capture(((a0) == 0x1031859eu ? 1u : (a0) == 0x103185adu ? 2u : (a0) == 0x103185bau ? 3u : (a0) == 0x103185bfu ? 4u : (a0) == 0x103185cau ? 5u : (a0) == 0x103185ceu ? 6u : (a0) == 0x103185ddu ? 7u : (a0) == 0x103185e3u ? 8u : (a0) == 0x103185e6u ? 9u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
