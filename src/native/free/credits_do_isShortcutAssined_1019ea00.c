/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ea00 */
#define XI_TYPED
#include "credits_do_isShortcutAssined_1019ea00.h"
#include "isShortcutAssined_1019ed70.h"

void credits_do_isShortcutAssined(struct o_1019ea00_0 *self, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1019ea00_v6 *t1;
    struct o_1019ea00_v6 *t2;
    struct o_10004f10_18 *t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->f_55 == 0u)
    {
        goto L_1019ea1e;
    }
    eax = 0u;
L_1019ea0d:;
    *(uint8_t *)((unsigned char *)(self->f_2c) + ((int32_t)((uint32_t)eax))) = (uint8_t)0xau;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)self->f_55))
    {
        eax = (uint32_t)eax + 1u;
        goto L_1019ea0d;
    }
L_1019ea1e:;
    if (((int32_t)((uint32_t)self->f_30 - 1u)) < ((int32_t)(((uint32_t)self->f_30 - self->f_56) - 1u)))
    {
        goto L_1019ea47;
    }
    eax = (uint32_t)self->f_30 - 1u;
L_1019ea30:;
    *(uint8_t *)((unsigned char *)(self->f_2c) + ((int32_t)((uint32_t)eax))) = (uint8_t)0xau;
    if (((int32_t)((uint32_t)eax - 1u)) >= ((int32_t)(((uint32_t)self->f_30 - self->f_56) - 1u)))
    {
        eax = (uint32_t)eax - 1u;
        goto L_1019ea30;
    }
L_1019ea47:;
    t1 = self->f_2c;
    *(uint8_t *)((unsigned char *)t1 - 1 + ((int32_t)((uint32_t)self->f_30))) = (uint8_t)0u;
    t2 = self->f_2c;
    self->f_34 = 0u;
    if (t2 == 0)
    {
        goto L_1019ea6e;
    }
    eax = (uintptr_t)t2;
    edx = (uintptr_t)t1;
L_1019ea5b:;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10004f10_18 *)eax);
        t3 = (isShortcutAssined((uintptr_t)((struct o_10004f10_18 *)eax), &pnx_callee_eax), ((struct o_10004f10_18 *)pnx_callee_eax));
    }
    t4 = (uint32_t)self->f_34 + 1u;
    self->f_34 = t4;
    if (t3 != 0)
    {
        eax = (uintptr_t)t3;
        edx = t4;
        goto L_1019ea5b;
    }
L_1019ea6e:;
    t5 = (uintptr_t)self->f_2c;
    self->f_3c = t5;
    self->f_40 = 0u;
    self->f_44 = 0u;
    self->f_48 = 0xbf800000u;
    self->f_4c = 0x3f800000u;
    self->f_50 = 0x3f800000u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define credits_do_isShortcutAssined(a0, a1, a2, a3) credits_do_isShortcutAssined((struct o_1019ea00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
