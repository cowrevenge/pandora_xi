/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e09a0 */
#define XI_TYPED
#include "Name_Normalize_100e09a0.h"

/* not converted yet: free_isctype_10315180 */
#ifdef XI_JUDGE32
#include "free_isctype_10315180_10315180.h"
#ifdef XI_STACK
#define free_isctype_10315180(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, ...) ((uintptr_t)(uint32_t)(free_isctype_10315180)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define free_isctype_10315180(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, ...) ((uintptr_t)(uint32_t)(free_isctype_10315180)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t free_isctype_10315180(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define free_isctype_10315180(sp, ...) (free_isctype_10315180)(__VA_ARGS__)
#endif
void Name_Normalize(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = arg2;
    edi = 0u;
L_100e09b2:;
    if (((int32_t)g_103d023c) <= 1)
    {
        eax = ((struct o_1031d2b7_v3597 *)g_103d0030)->a_0[(int32_t)((uint32_t)((int8_t)(*((uint8_t *)esi))))].f_0_2 & 0x103u;
        ecx = (uint32_t)((int8_t)(*((uint8_t *)esi)));
        edx = g_103d0030;
    }
    else
    {
        *out_edx = edx;
        t1 = *((uint8_t *)esi);
        {
            l_14.f_0 = 0x103u;
            l_10.f_0 = in_edi;
            pnx_callee_eax = reg_eax;
            t2 = ((uint32_t)free_isctype_10315180(-28, 0x0u, ecx, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (uint32_t)((int8_t)t1), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uint32_t)((int8_t)t1)));
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if (((uint32_t)eax) == 0u)
    {
        goto L_100e09f5;
    }
    t5 = *((uint8_t *)esi);
    *(uint8_t *)(arg1 + (uintptr_t)((uint8_t *)esi) - arg2) = (uint8_t)((uint8_t)t5);
    if ((uintptr_t)(((uint8_t *)edi) + (1)) < 16)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | t5;
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_100e09b2;
    }
    *out_edx = edx;
    return;
L_100e09f5:;
    ((uint8_t *)edi)[(int32_t)((uint32_t)arg1)] = (uint8_t)0u;
    *out_edx = edx;
    return;
}

#undef free_isctype_10315180
#undef l_10
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define Name_Normalize(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) Name_Normalize((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
