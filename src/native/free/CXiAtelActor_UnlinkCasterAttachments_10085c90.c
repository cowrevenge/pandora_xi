/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085c90 */
#define XI_TYPED
#include "CXiAtelActor_UnlinkCasterAttachments_10085c90.h"

/* not converted yet: YmAttachments_YmAttachments_OnDeleteCaster */
#ifdef XI_JUDGE32
#include "YmAttachments_YmAttachments_OnDeleteCaster_1003b750.h"
#ifdef XI_STACK
#define YmAttachments_YmAttachments_OnDeleteCaster(sp, a0, a1, a2, a4) (YmAttachments_YmAttachments_OnDeleteCaster)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define YmAttachments_YmAttachments_OnDeleteCaster(sp, a0, a1, a2, a4) (YmAttachments_YmAttachments_OnDeleteCaster)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void YmAttachments_YmAttachments_OnDeleteCaster(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YmAttachments_YmAttachments_OnDeleteCaster(sp, ...) (YmAttachments_YmAttachments_OnDeleteCaster)(__VA_ARGS__)
#endif
void CXiAtelActor_UnlinkCasterAttachments(uint32_t pnx_entry, struct o_10085c90_1 *self, struct o_10085c90_2 *arg1, struct o_10085c90_3 *in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10053a00_v23 *t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            self = ((struct o_10085c90_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10085c90_7 *)(*out_edx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10085c99;
        case 2:
            eax = (uintptr_t)in_eax;
            self = ((struct o_10085c90_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10085c90_7 *)(*out_edx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10085ca2;
        case 3:
            eax = (uintptr_t)in_eax;
            self = ((struct o_10085c90_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10085c90_7 *)(*out_edx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10085ca6;
        case 4:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)((struct o_10085c90_7 *)(*out_edx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10085caf;
        case 5:
            eax = (uintptr_t)in_eax;
            self = ((struct o_10085c90_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10085c90_7 *)(*out_edx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10085cb3;
        case 6:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)((struct o_10085c90_7 *)(*out_edx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10085cb7;
        case 7:
            eax = (uintptr_t)in_eax;
            self = ((struct o_10085c90_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10085c90_7 *)(*out_edx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10085cd1;
        case 8:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)((struct o_10085c90_7 *)(*out_edx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10085ce7;
        default:
            break;
    }
E_10085c90:;
    if (arg1 == 0)
    {
        goto L_10085ce7;
    }
E_10085c99:;
    if (self->f_68 == 0)
    {
        goto L_10085ce7;
    }
    eax = (uintptr_t)self->f_68;
    edx = 0u;
L_10085ca2:;
E_10085ca2:;
    if (eax == (uintptr_t)arg1)
    {
        goto L_10085cb3;
    }
E_10085ca6:;
    if (((struct o_10085c90_3 *)eax)->f_2c != 0)
    {
        edx = (uintptr_t)((struct o_10085c90_3 *)eax);
        eax = (uintptr_t)((struct o_10085c90_3 *)eax)->f_2c;
        goto L_10085ca2;
    }
E_10085caf:;
    *out_esi = in_esi;
    return;
L_10085cb3:;
E_10085cb3:;
    if (edx == 0)
    {
        goto L_10085cd1;
    }
E_10085cb7:;
    t1 = ((struct o_10085c90_v29 *)eax)->f_2c;
    ((struct o_10085c90_v29 *)edx)->f_2c = t1;
    arg1->f_2c = 0u;
    (YmAttachments_YmAttachments_OnDeleteCaster(-12, (uintptr_t)arg1, 0u, (uintptr_t)((struct o_10085c90_7 *)(*out_edx)), out_edx), 0u);
    *out_esi = in_esi;
    return;
L_10085cd1:;
E_10085cd1:;
    t2 = ((struct o_10085c90_v37 *)eax)->f_2c;
    self->f_68 = (struct o_100c4730_9 *)t2;
    arg1->f_2c = 0u;
    (YmAttachments_YmAttachments_OnDeleteCaster(-12, (uintptr_t)arg1, 0u, (uintptr_t)((struct o_10085c90_7 *)(*out_edx)), out_edx), 0u);
L_10085ce7:;
E_10085ce7:;
    *out_esi = in_esi;
    return;
}

#undef YmAttachments_YmAttachments_OnDeleteCaster
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiAtelActor_UnlinkCasterAttachments(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CXiAtelActor_UnlinkCasterAttachments(((a0) == 0x10085c99u ? 1u : (a0) == 0x10085ca2u ? 2u : (a0) == 0x10085ca6u ? 3u : (a0) == 0x10085cafu ? 4u : (a0) == 0x10085cb3u ? 5u : (a0) == 0x10085cb7u ? 6u : (a0) == 0x10085cd1u ? 7u : (a0) == 0x10085ce7u ? 8u : 0u), (struct o_10085c90_1 *)(uintptr_t)(a1), (struct o_10085c90_2 *)(uintptr_t)(a2), (struct o_10085c90_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
