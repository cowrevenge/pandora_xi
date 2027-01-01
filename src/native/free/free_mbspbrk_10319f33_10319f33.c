/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10319f33 */
#define XI_TYPED
#include "free_mbspbrk_10319f33_10319f33.h"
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
/* not converted yet: fn_10322bf0 */
#ifdef XI_JUDGE32
#include "fn_10322bf0_10322bf0.h"
#define fn_10322bf0(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10322bf0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10322bf0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t free_mbspbrk_10319f33(void *self, struct o_10064440_0 *arg1, struct o_10064440_0 *arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (g_109f945c != 0u)
    {
        goto L_10319f4f;
    }
    *out_edx = in_edx;
    t1 = ((uint32_t)fn_10322bf0((uintptr_t)arg1, (uintptr_t)arg2, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
L_10319f4f:;
    *out_eax = in_eax;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        t3 = ((uint32_t)free_lock_1031d016(-16, 0x0u, (uintptr_t)self, 0x19u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (uint32_t)(*out_edx);
    if (arg1->f_0 == 0u)
    {
        eax = t3;
        ecx = 0x19u;
        edx = t4;
        esi = (uintptr_t)arg1;
    }
    else
    {
        edx = t4;
        ecx = 0x19u;
        esi = (uintptr_t)arg1;
    L_10319f65:;
        if (arg2->f_0 == 0u)
        {
            eax = (uintptr_t)arg2;
            goto L_10319f9a;
        }
        eax = (uintptr_t)arg2;
    L_10319f6b:;
        if ((((uint8_t *)&g_109f9560.p_1)[((struct o_10004f10_v370 *)eax)->f_0] & 4u) == 0u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)->f_0;
            edx = ((struct o_10004f10_v370 *)eax)->f_0;
            goto L_10319f91;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)->f_0;
        edx = ((struct o_10004f10_v370 *)eax)->f_0;
        if (((uint8_t)((uint32_t)ecx)) != ((struct o_10004f10_v370 *)esi)->f_0)
        {
            goto L_10319f85;
        }
        if (((struct o_10004f10_v370 *)eax)[1].f_0 == ((struct o_10004f10_v370 *)esi)[1].f_0)
        {
            ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)[1].f_0;
            goto L_10319f9a;
        }
    L_10319f85:;
        if (((struct o_10004f10_v370 *)eax)[1].f_0 == 0u)
        {
            ecx = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
            goto L_10319f9a;
        }
        ecx = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        eax = ecx;
    L_10319f95:;
        if (((struct o_10004f10_v370 *)eax)[1].f_0 != 0u)
        {
            eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
            goto L_10319f6b;
        }
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
    L_10319f9a:;
        if ((*((uint8_t *)eax)) != 0u)
        {
            goto L_10319fb4;
        }
        if ((((uint8_t *)&g_109f9560.p_1)[((struct o_10004f10_v370 *)esi)->f_0] & 4u) == 0u)
        {
            eax = ((struct o_10004f10_v370 *)esi)->f_0;
            goto L_10319faf;
        }
        eax = ((struct o_10004f10_v370 *)esi)->f_0;
        if (((struct o_10004f10_v370 *)esi)[1].f_0 == 0u)
        {
            esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
            goto L_10319fb4;
        }
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
    L_10319faf:;
        if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
        {
            esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
            goto L_10319f65;
        }
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
    L_10319fb4:;
    }
    *out_eax = eax;
    {
        *out_edx = edx;
        t5 = (uint32_t)free_unlock_1031d077(0x19u, &pnx_callee_eax, out_edx);
    }
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return (-((*((uint8_t *)esi)) != 0u)) & (uint32_t)esi;
L_10319f91:;
    if (((uint8_t)ecx) == ((struct o_10004f10_v370 *)esi)->f_0)
    {
        goto L_10319f9a;
    }
    goto L_10319f95;
    return 0u;
}

#undef free_lock_1031d016
#undef fn_10322bf0
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_mbspbrk_10319f33(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) free_mbspbrk_10319f33((void *)(uintptr_t)(a0), (struct o_10064440_0 *)(uintptr_t)(a1), (struct o_10064440_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
