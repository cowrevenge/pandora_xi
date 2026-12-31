/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162f30 */
#define XI_TYPED
#include "CTkDrawMessageWindow_fn_10162f30_10162f30.h"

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
uintptr_t CTkDrawMessageWindow_fn_10162f30(uint32_t pnx_entry, struct o_10162f30_1 *arg1, uint32_t arg2, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10162f41;
        case 2:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10162f4a;
        case 3:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10162f4e;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10162f54;
        default:
            break;
    }
E_10162f30:;
    if (((uint8_t)arg2) != 0u)
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | arg1->f_4d;
        goto L_10162f4a;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | arg1->f_4d;
E_10162f41:;
    *out_eax = (uintptr_t)arg1;
    t1 = CTkDrawMessageWindow_fn_10163050(-8, (uintptr_t)arg1, (uintptr_t)arg1, out_eax, out_edx);
    *out_ebx = in_ebx;
    return t1;
L_10162f4a:;
E_10162f4a:;
    if (((uint8_t)edx) == 0u)
    {
        eax = (uintptr_t)arg1;
    }
    else
    {
    E_10162f4e:;
        *out_eax = (uintptr_t)arg1;
        t2 = TargetMenu_open_by_object(-8, (uintptr_t)arg1, 0u, edx, 0u, 0u, (uintptr_t)arg1, out_eax, out_edx);
        eax = t2;
    }
E_10162f54:;
    *out_ebx = in_ebx;
    return eax;
}

#undef TargetMenu_open_by_object
#undef CTkDrawMessageWindow_fn_10163050

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_fn_10162f30(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkDrawMessageWindow_fn_10162f30(((a0) == 0x10162f41u ? 1u : (a0) == 0x10162f4au ? 2u : (a0) == 0x10162f4eu ? 3u : (a0) == 0x10162f54u ? 4u : 0u), (struct o_10162f30_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
