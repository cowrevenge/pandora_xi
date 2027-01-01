/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10326dc4 */
#define XI_TYPED
#include "free_mbschr_10326dc4_10326dc4.h"
#include "free_unlock_1031d077_1031d077.h"

/* not converted yet: fn_10315210 */
#ifdef XI_JUDGE32
#include "fn_10315210_10315210.h"
#ifdef XI_STACK
#define fn_10315210(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10315210)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10315210(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10315210)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10315210(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10315210(sp, ...) (fn_10315210)(__VA_ARGS__)
#endif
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
uint32_t free_mbschr_10326dc4(void *self, struct o_10004f10_18 *arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (g_109f945c != 0u)
    {
        *out_eax = in_eax;
        {
            l_c.f_0 = in_esi;
            l_8.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            t3 = ((uint32_t)free_lock_1031d016(-20, 0x0u, (uintptr_t)self, 0x19u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        ecx = 0x19u;
        edx = t4;
        ebx = in_ebx;
        esi = (uintptr_t)arg1;
    L_10326dec:;
        if (((struct o_1010c590_v43 *)esi)->f_0 == 0u)
        {
            ebx = ((uint32_t)ebx & 0xffff0000u) | ((struct o_1010c590_v43 *)esi)->f_0;
            goto L_10326e3f;
        }
        ebx = ((uint32_t)ebx & 0xffff0000u) | ((struct o_1010c590_v43 *)esi)->f_0;
        if ((((uint8_t *)&g_109f9560.p_1)[(uint8_t)ebx] & 4u) == 0u)
        {
            goto L_10326e1b;
        }
        eax = (uint8_t)ebx;
        if (((struct o_1010c590_v43 *)esi)->f_1 == 0u)
        {
            eax = (eax & 0xffffff00u) | ((struct o_1010c590_v43 *)esi)->f_1;
            goto L_10326e26;
        }
        eax = (eax & 0xffffff00u) | ((struct o_1010c590_v43 *)esi)->f_1;
        esi = esi + 1u;
        if (arg2 == (((uint16_t)ebx) << 8u) | ((uint8_t)eax))
        {
            ecx = (((uint16_t)ebx) << 8u) | ((uint8_t)eax);
            eax = (uint8_t)eax;
            goto L_10326e32;
        }
        ecx = (((uint16_t)ebx) << 8u) | ((uint8_t)eax);
        eax = (uint8_t)eax;
    L_10326e23:;
        esi = (uint32_t)esi + 1u;
        goto L_10326dec;
    }
    else
    {
        *out_edx = in_edx;
        {
            l_c.f_0 = in_esi;
            t1 = ((uint32_t)fn_10315210(-24, 0x0u, (uintptr_t)self, (uintptr_t)arg1, arg2, (*out_eax), reg_ebx, reg_esi, reg_ebx, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
L_10326e57:;
    *out_edx = edx;
    return eax;
L_10326e1b:;
    if (arg2 == (uint16_t)ebx)
    {
        eax = (uint16_t)ebx;
        goto L_10326e3f;
    }
    eax = (uint16_t)ebx;
    goto L_10326e23;
L_10326e26:;
    {
        *out_edx = edx;
        free_unlock_1031d077(0x19u, &pnx_callee_eax, out_edx);
    }
    t6 = (uint32_t)(*out_edx);
    eax = 0u;
    edx = t6;
    goto L_10326e57;
L_10326e32:;
    {
        *out_edx = edx;
        free_unlock_1031d077(0x19u, &pnx_callee_eax, out_edx);
    }
    t5 = (uint32_t)(*out_edx);
    eax = (uint32_t)esi - 1u;
    edx = t5;
    goto L_10326e57;
L_10326e3f:;
    {
        *out_edx = edx;
        free_unlock_1031d077(0x19u, &pnx_callee_eax, out_edx);
    }
    t7 = (uint32_t)(*out_edx);
    eax = (~(-(arg2 != (uint16_t)ebx))) & (uint32_t)esi;
    edx = t7;
    goto L_10326e57;
    return 0u;
}

#undef fn_10315210
#undef free_lock_1031d016
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_mbschr_10326dc4(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) free_mbschr_10326dc4((void *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
