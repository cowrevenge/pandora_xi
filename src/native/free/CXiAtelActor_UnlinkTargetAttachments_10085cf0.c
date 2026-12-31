/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085cf0 */
#define XI_TYPED
#include "CXiAtelActor_UnlinkTargetAttachments_10085cf0.h"

/* not converted yet: YmAttachments_YmAttachments_OnDeleteTarget */
#ifdef XI_JUDGE32
#include "YmAttachments_YmAttachments_OnDeleteTarget_1003b780.h"
#ifdef XI_STACK
#define YmAttachments_YmAttachments_OnDeleteTarget(sp, a0, a1, a2, a4) (YmAttachments_YmAttachments_OnDeleteTarget)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define YmAttachments_YmAttachments_OnDeleteTarget(sp, a0, a1, a2, a4) (YmAttachments_YmAttachments_OnDeleteTarget)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void YmAttachments_YmAttachments_OnDeleteTarget(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YmAttachments_YmAttachments_OnDeleteTarget(sp, ...) (YmAttachments_YmAttachments_OnDeleteTarget)(__VA_ARGS__)
#endif
uintptr_t CXiAtelActor_UnlinkTargetAttachments(uint32_t pnx_entry, struct o_10085cf0_1 *self, struct o_10085cf0_2 *arg1, struct o_10085cf0_3 *in_eax, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax = (uintptr_t)in_eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10085570_v75 *t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            self = ((struct o_10085cf0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10085cf0_7 *)(*out_edx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10085cf9;
        case 2:
            eax = (uintptr_t)in_eax;
            self = ((struct o_10085cf0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10085cf0_7 *)(*out_edx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10085d02;
        case 3:
            eax = (uintptr_t)in_eax;
            self = ((struct o_10085cf0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10085cf0_7 *)(*out_edx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10085d06;
        case 4:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)((struct o_10085cf0_7 *)(*out_edx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10085d0f;
        case 5:
            eax = (uintptr_t)in_eax;
            self = ((struct o_10085cf0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10085cf0_7 *)(*out_edx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10085d13;
        case 6:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)((struct o_10085cf0_7 *)(*out_edx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10085d17;
        case 7:
            eax = (uintptr_t)in_eax;
            self = ((struct o_10085cf0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10085cf0_7 *)(*out_edx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10085d31;
        case 8:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)((struct o_10085cf0_7 *)(*out_edx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10085d47;
        default:
            break;
    }
E_10085cf0:;
    if (arg1 == 0)
    {
        goto L_10085d47;
    }
E_10085cf9:;
    if (self->f_6c == 0)
    {
        goto L_10085d47;
    }
    eax = (uintptr_t)self->f_6c;
    edx = 0u;
L_10085d02:;
E_10085d02:;
    if (eax == (uintptr_t)arg1)
    {
        goto L_10085d13;
    }
E_10085d06:;
    if (((struct o_10085cf0_3 *)eax)->f_30 != 0)
    {
        edx = (uintptr_t)((struct o_10085cf0_3 *)eax);
        eax = (uintptr_t)((struct o_10085cf0_3 *)eax)->f_30;
        goto L_10085d02;
    }
E_10085d0f:;
    *out_esi = in_esi;
    return eax;
L_10085d13:;
E_10085d13:;
    if (edx == 0)
    {
        goto L_10085d31;
    }
E_10085d17:;
    t1 = ((struct o_10085cf0_v31 *)eax)->f_30;
    ((struct o_10085cf0_v31 *)edx)->f_30 = t1;
    arg1->f_30 = 0u;
    (YmAttachments_YmAttachments_OnDeleteTarget(-12, (uintptr_t)arg1, 0u, (uintptr_t)((struct o_10085cf0_7 *)(*out_edx)), out_edx), 0u);
    *out_esi = in_esi;
    return (uintptr_t)((struct o_10085cf0_v31 *)eax);
L_10085d31:;
E_10085d31:;
    t2 = ((struct o_10085cf0_v40 *)eax)->f_30;
    self->f_6c = (struct o_n16338 *)t2;
    arg1->f_30 = 0u;
    (YmAttachments_YmAttachments_OnDeleteTarget(-12, (uintptr_t)arg1, 0u, (uintptr_t)((struct o_10085cf0_7 *)(*out_edx)), out_edx), 0u);
L_10085d47:;
E_10085d47:;
    *out_esi = in_esi;
    return eax;
}

#undef YmAttachments_YmAttachments_OnDeleteTarget
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiAtelActor_UnlinkTargetAttachments(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CXiAtelActor_UnlinkTargetAttachments(((a0) == 0x10085cf9u ? 1u : (a0) == 0x10085d02u ? 2u : (a0) == 0x10085d06u ? 3u : (a0) == 0x10085d0fu ? 4u : (a0) == 0x10085d13u ? 5u : (a0) == 0x10085d17u ? 6u : (a0) == 0x10085d31u ? 7u : (a0) == 0x10085d47u ? 8u : 0u), (struct o_10085cf0_1 *)(uintptr_t)(a1), (struct o_10085cf0_2 *)(uintptr_t)(a2), (struct o_10085cf0_3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
