/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154d00 */
#define XI_TYPED
#include "TargetMenuSubB_get_second_text_raw_10154d00.h"

/* not converted yet: TargetMenuSubB_do_IsTypeOne */
#ifdef XI_JUDGE32
#include "TargetMenuSubB_do_IsTypeOne_10258230.h"
#ifdef XI_STACK
#define TargetMenuSubB_do_IsTypeOne(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(TargetMenuSubB_do_IsTypeOne)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define TargetMenuSubB_do_IsTypeOne(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(TargetMenuSubB_do_IsTypeOne)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t TargetMenuSubB_do_IsTypeOne(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TargetMenuSubB_do_IsTypeOne(sp, ...) (TargetMenuSubB_do_IsTypeOne)(__VA_ARGS__)
#endif
void TargetMenuSubB_get_second_text_raw(uint32_t pnx_entry, struct o_10154d00_1 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_10154d00_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_10154d07;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_10154d00_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_10154d0c;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_10154d29;
        default:
            break;
    }
    if (self->f_4 != 0)
    {
        goto L_10154d0c;
    }
E_10154d07:;
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)self->f_0->f_14, 0x17u, (uintptr_t)self->f_0, (uintptr_t)self, (uintptr_t)in_edx, 4u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4);
        return;
    }
L_10154d0c:;
E_10154d0c:;
    t1 = self->f_18;
    *out_eax = arg2;
    *out_edx = arg3;
    {
        *out_ecx = arg1;
        t2 = ((uint32_t)TargetMenuSubB_do_IsTypeOne(-24, arg4, t1, arg1, arg2, arg3, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, out_ecx, out_edx));
    }
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_10154d29:;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef TargetMenuSubB_do_IsTypeOne

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubB_get_second_text_raw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) TargetMenuSubB_get_second_text_raw(((a0) == 0x10154d07u ? 1u : (a0) == 0x10154d0cu ? 2u : (a0) == 0x10154d29u ? 3u : 0u), (struct o_10154d00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
