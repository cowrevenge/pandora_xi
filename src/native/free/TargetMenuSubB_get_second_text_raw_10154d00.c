/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154d00 */
#define XI_TYPED
#include "TargetMenuSubB_get_second_text_raw_10154d00.h"
#include "TargetMenuSubB_do_IsTypeOne_10258230.h"

void TargetMenuSubB_get_second_text_raw(uint32_t pnx_entry, struct o_10154d00_1 *self, uintptr_t arg4, struct o_10154d00_3 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    struct o_100e3070_v95 **t1;
    uint32_t t2;
    uintptr_t t3;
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
        *out_ecx = (uintptr_t)arg1;
        t2 = TargetMenuSubB_do_IsTypeOne(arg4, (struct o_101c6960_v8 *)t1, (struct o_10258230_2 *)arg1, arg2, arg3, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, out_ecx, out_edx);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10154d29:;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubB_get_second_text_raw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) TargetMenuSubB_get_second_text_raw(((a0) == 0x10154d07u ? 1u : (a0) == 0x10154d0cu ? 2u : (a0) == 0x10154d29u ? 3u : 0u), (struct o_10154d00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10154d00_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
