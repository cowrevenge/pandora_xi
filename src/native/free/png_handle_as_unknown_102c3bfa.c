/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3bfa */
#define XI_TYPED
#include "png_handle_as_unknown_102c3bfa.h"

/* not converted yet: fn_10317270 */
#ifdef XI_JUDGE32
#include "fn_10317270_10317270.h"
#define fn_10317270(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(fn_10317270)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t fn_10317270(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t png_handle_as_unknown(struct o_102c3bfa_0 *arg1, uintptr_t arg2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (arg1 != 0)
    {
        goto L_102c3c0a;
    }
    if (arg2 == (uintptr_t)arg1)
    {
        goto L_102c3c40;
    }
L_102c3c0a:;
    if (((int32_t)arg1->f_220) <= 0)
    {
        goto L_102c3c40;
    }
    eax = arg1->f_220;
    ecx = arg1->f_224;
    edx = eax * 5u;
    esi = ((eax * 5u) + arg1->f_224) - 5u;
    edi = eax;
L_102c3c3c:;
    if (edi != 0u)
    {
        goto L_102c3c25;
    }
L_102c3c40:;
    eax = 0u;
L_102c3c42:;
    return eax;
L_102c3c25:;
    *out_edx = edx;
    t1 = ((uint32_t)fn_10317270(ecx, arg2, (uintptr_t)((struct o_102c3bfa_v15 *)esi), 4u, 0u, edx, out_edx));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0u)
    {
        goto L_102c3c45;
    }
    ecx = t2;
    edx = t3;
    esi = (uintptr_t)(((struct x_StDancer *)((unsigned char *)((struct o_102c3bfa_v15 *)esi) - 5)));
    edi = edi - 1u;
    goto L_102c3c3c;
L_102c3c45:;
    eax = ((struct o_102c3bfa_v15 *)esi)->f_4;
    goto L_102c3c42;
    return eax;
}

#undef fn_10317270

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_handle_as_unknown(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)png_handle_as_unknown((struct o_102c3bfa_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
