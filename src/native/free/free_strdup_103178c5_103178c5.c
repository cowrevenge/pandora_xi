/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103178c5 */
#define XI_TYPED
#include "free_strdup_103178c5_103178c5.h"
#include "fn_10312fd6_10312fd6.h"

/* not converted yet: fn_10317480 */
#ifdef XI_JUDGE32
#include "fn_10317480_10317480.h"
#define fn_10317480(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10317480)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10317480(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: fn_10317500 */
#ifdef XI_JUDGE32
#include "fn_10317500_10317500.h"
#ifdef XI_STACK
#define fn_10317500(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(fn_10317500)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define fn_10317500(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(fn_10317500)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t fn_10317500(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define fn_10317500(sp, ...) (fn_10317500)(__VA_ARGS__)
#endif
uint32_t free_strdup_103178c5(void *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (arg1 == 0)
    {
        edx = in_edx;
        goto L_103178ec;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((uint32_t)fn_10317480(arg1, in_eax, (*out_edx), out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    {
        l_8.f_0 = arg1;
        l_4.f_0 = in_esi;
        t4 = (uint32_t)(XI_AT(-16) fn_10312fd6(t1 + 1u, out_ecx));
    }
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        edx = t5;
        goto L_103178ec;
    }
    eax = t4;
    edx = t5;
    {
        l_8.f_0 = arg1;
        l_4.f_0 = in_esi;
        t6 = ((uint32_t)fn_10317500(-16, (*out_ecx), eax, reg_eax, reg_edi, edx, &pnx_callee_edi));
    }
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_103178ec:;
    *out_edx = edx;
    return 0u;
}

#undef fn_10317480
#undef fn_10317500
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_strdup_103178c5(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) free_strdup_103178c5((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
