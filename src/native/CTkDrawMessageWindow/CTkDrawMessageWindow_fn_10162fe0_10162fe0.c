/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162fe0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_fn_10162fe0_10162fe0.h"

/* not converted yet: TargetMenu_open_by_object */
#ifdef XI_JUDGE32
#include "TargetMenu_open_by_object_10163020.h"
#ifdef XI_STACK
#define TargetMenu_open_by_object(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(TargetMenu_open_by_object)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define TargetMenu_open_by_object(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(TargetMenu_open_by_object)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t TargetMenu_open_by_object(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TargetMenu_open_by_object(sp, ...) (TargetMenu_open_by_object)(__VA_ARGS__)
#endif
/* not converted yet: CTkDrawMessageWindow_fn_10163050 */
#ifdef XI_JUDGE32
#include "CTkDrawMessageWindow_fn_10163050_10163050.h"
#ifdef XI_STACK
#define CTkDrawMessageWindow_fn_10163050(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(CTkDrawMessageWindow_fn_10163050)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define CTkDrawMessageWindow_fn_10163050(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(CTkDrawMessageWindow_fn_10163050)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t CTkDrawMessageWindow_fn_10163050(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkDrawMessageWindow_fn_10163050(sp, ...) (CTkDrawMessageWindow_fn_10163050)(__VA_ARGS__)
#endif
uint32_t CTkDrawMessageWindow_fn_10162fe0(uint32_t pnx_entry, struct o_10162f30_1 *arg1, uint32_t arg2, uint32_t in_ebx, uintptr_t in_edx, uint32_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            in_ebx = machine_ebx;
            goto E_1016300e;
        default:
            break;
    }
E_10162fe0:;
    if (arg1->f_4d == ((uint8_t)arg2))
    {
        goto L_1016300e;
    }
E_10162ff1:;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_10163001;
    }
E_10162ff6:;
    *out_eax = (uintptr_t)arg1;
    t1 = CTkDrawMessageWindow_fn_10163050(-8, (uintptr_t)arg1, (uintptr_t)arg1, out_eax, &pnx_callee_edx);
    *out_ebx = in_ebx;
    return 0xffffffffu;
L_10163001:;
E_10163001:;
    TargetMenu_open_by_object(-8, (uintptr_t)arg1, 0u, ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg2), 0u, 0u, (uintptr_t)arg1, out_eax, &pnx_callee_edx);
    *out_ebx = in_ebx;
    return 1u;
L_1016300e:;
E_1016300e:;
    *out_ebx = in_ebx;
    return 0u;
    return 0u;
}

#undef TargetMenu_open_by_object
#undef CTkDrawMessageWindow_fn_10163050

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_fn_10162fe0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CTkDrawMessageWindow_fn_10162fe0(((a0) == 0x1016300eu ? 1u : 0u), (struct o_10162f30_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
