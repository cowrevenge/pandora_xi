/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082b10 */
#define XI_TYPED
#include "XiActor_DeleteAttachments_10082b10.h"

/* not converted yet: YmAttachments_fn_1003b5e0 */
#ifdef XI_JUDGE32
#include "YmAttachments_fn_1003b5e0_1003b5e0.h"
#ifdef XI_STACK
#define YmAttachments_fn_1003b5e0(sp, a0, a1, a3, a4) (YmAttachments_fn_1003b5e0)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define YmAttachments_fn_1003b5e0(sp, a0, a1, a3, a4) (YmAttachments_fn_1003b5e0)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void YmAttachments_fn_1003b5e0(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YmAttachments_fn_1003b5e0(sp, ...) (YmAttachments_fn_1003b5e0)(__VA_ARGS__)
#endif
/* not converted yet: YmAttachments_fn_1003b610 */
#ifdef XI_JUDGE32
#include "YmAttachments_fn_1003b610_1003b610.h"
#ifdef XI_STACK
#define YmAttachments_fn_1003b610(sp, a0, a1, a3, a4) (YmAttachments_fn_1003b610)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define YmAttachments_fn_1003b610(sp, a0, a1, a3, a4) (YmAttachments_fn_1003b610)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void YmAttachments_fn_1003b610(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YmAttachments_fn_1003b610(sp, ...) (YmAttachments_fn_1003b610)(__VA_ARGS__)
#endif
void XiActor_DeleteAttachments(uint32_t pnx_entry, struct o_10082b10_1 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_10082b10_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b5e0_0 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10082b1a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b5e0_0 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10082b26;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b5e0_0 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10082b2d;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003b5e0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10082b39;
        default:
            break;
    }
E_10082b10:;
    if (self->f_68 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10082b26;
    }
    eax = in_eax;
    ecx = (uintptr_t)self->f_68;
    edx = in_edx;
L_10082b1a:;
E_10082b1a:;
    *out_eax = eax;
    t1 = (YmAttachments_fn_1003b5e0(-8, (uintptr_t)((struct o_1003b5e0_0 *)ecx), edx, out_eax, out_edx), (*out_eax));
    t2 = (*out_edx);
    if (self->f_68 != 0)
    {
        eax = t1;
        ecx = (uintptr_t)self->f_68;
        edx = t2;
        goto L_10082b1a;
    }
    eax = t1;
    edx = t2;
L_10082b26:;
E_10082b26:;
    if (self->f_6c == 0)
    {
        goto L_10082b39;
    }
    ecx = (uintptr_t)self->f_6c;
L_10082b2d:;
E_10082b2d:;
    *out_eax = eax;
    t3 = (YmAttachments_fn_1003b610(-8, (uintptr_t)((struct o_1003b5e0_0 *)ecx), edx, out_eax, out_edx), (*out_eax));
    t4 = (*out_edx);
    if (self->f_6c != 0)
    {
        eax = t3;
        ecx = (uintptr_t)self->f_6c;
        edx = t4;
        goto L_10082b2d;
    }
L_10082b39:;
E_10082b39:;
    *out_esi = in_esi;
    return;
}

#undef YmAttachments_fn_1003b5e0
#undef YmAttachments_fn_1003b610
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_DeleteAttachments(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) XiActor_DeleteAttachments(((a0) == 0x10082b1au ? 1u : (a0) == 0x10082b26u ? 2u : (a0) == 0x10082b2du ? 3u : (a0) == 0x10082b39u ? 4u : 0u), (struct o_10082b10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10082b10_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
