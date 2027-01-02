/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100751b0 */
#define XI_TYPED
#include "cmdf_COM_TARGNPC_100751b0.h"

uintptr_t cmdf_COM_TARGNPC(uint32_t pnx_entry, struct o_100751b0_1 *self, uintptr_t arg1, uintptr_t in_eax, struct o_100751b0_1 *in_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct x_YkWndMyroomBankCtrlMove *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            self = in_ecx;
            edx = (uintptr_t)((struct x_YkWndMyroomBankCtrlMove *)(*out_edx));
            goto E_100751be;
        case 2:
            self = in_ecx;
            edx = (uintptr_t)((struct x_YkWndMyroomBankCtrlMove *)(*out_edx));
            goto E_100751c7;
        case 3:
            self = in_ecx;
            edx = (uintptr_t)((struct x_YkWndMyroomBankCtrlMove *)(*out_edx));
            *out_esi = l_4.f_0;
            goto E_100751cf;
        case 4:
            self = in_ecx;
            edx = (uintptr_t)((struct x_YkWndMyroomBankCtrlMove *)(*out_edx));
            *out_esi = l_4.f_0;
            goto E_100751d5;
        case 5:
            self = in_ecx;
            edx = (uintptr_t)((struct x_YkWndMyroomBankCtrlMove *)(*out_edx));
            *out_esi = l_4.f_0;
            goto E_100751dc;
        case 6:
            self = in_ecx;
            edx = (uintptr_t)((struct x_YkWndMyroomBankCtrlMove *)(*out_edx));
            *out_esi = l_4.f_0;
            goto E_100751e2;
        case 7:
            self = in_ecx;
            edx = (uintptr_t)((struct x_YkWndMyroomBankCtrlMove *)(*out_edx));
            goto E_100751ed;
        case 8:
            self = in_ecx;
            edx = (uintptr_t)((struct x_YkWndMyroomBankCtrlMove *)(*out_edx));
            goto E_100751f6;
        case 9:
            self = in_ecx;
            edx = (uintptr_t)((struct x_YkWndMyroomBankCtrlMove *)(*out_edx));
            goto E_100751fe;
        case 10:
            self = in_ecx;
            edx = (uintptr_t)((struct x_YkWndMyroomBankCtrlMove *)(*out_edx));
            goto E_10075207;
        case 11:
            self = in_ecx;
            edx = (uintptr_t)((struct x_YkWndMyroomBankCtrlMove *)(*out_edx));
            goto E_1007520f;
        case 12:
            eax = in_eax;
            edx = (uintptr_t)((struct x_YkWndMyroomBankCtrlMove *)(*out_edx));
            goto E_10075218;
        default:
            break;
    }
    if (arg1 == self->f_d4c)
    {
    E_100751be:;
        t1 = (uintptr_t)((struct o_100751b0_2 *)arg1)->f_8;
        self->f_d4c = t1;
    }
E_100751c7:;
    if (((struct o_100751b0_2 *)arg1)->f_8 != 0)
    {
        edx = (uintptr_t)((struct o_100751b0_2 *)arg1)->f_8;
    E_100751cf:;
        t2 = ((struct o_100751b0_2 *)arg1)->f_c;
        ((struct o_10074e60_2 *)edx)->f_c = t2;
    }
E_100751d5:;
    if (((struct o_100751b0_2 *)arg1)->f_c != 0)
    {
        edx = ((struct o_100751b0_2 *)arg1)->f_c;
    E_100751dc:;
        t3 = ((struct o_100751b0_2 *)arg1)->f_8;
        ((struct o_1000f790_v123 *)edx)->f_8 = (uintptr_t)t3;
    }
E_100751e2:;
    if (self->f_d50 != arg1)
    {
        edx = self->f_d50;
    }
    else
    {
    E_100751ed:;
        t4 = ((struct o_100751b0_2 *)arg1)->f_c;
        self->f_d50 = t4;
        edx = t4;
    }
E_100751f6:;
    if (self->f_d54 == arg1)
    {
    E_100751fe:;
        t5 = (uintptr_t)((struct o_100751b0_2 *)arg1)->f_8;
        self->f_d54 = t5;
        edx = t5;
    }
E_10075207:;
    if (self->f_d5c != arg1)
    {
        eax = arg1;
    }
    else
    {
    E_1007520f:;
        t6 = ((struct o_100751b0_2 *)arg1)->f_c;
        self->f_d5c = t6;
        eax = t6;
    }
E_10075218:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_TARGNPC(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)cmdf_COM_TARGNPC(((a0) == 0x100751beu ? 1u : (a0) == 0x100751c7u ? 2u : (a0) == 0x100751cfu ? 3u : (a0) == 0x100751d5u ? 4u : (a0) == 0x100751dcu ? 5u : (a0) == 0x100751e2u ? 6u : (a0) == 0x100751edu ? 7u : (a0) == 0x100751f6u ? 8u : (a0) == 0x100751feu ? 9u : (a0) == 0x10075207u ? 10u : (a0) == 0x1007520fu ? 11u : (a0) == 0x10075218u ? 12u : 0u), (struct o_100751b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100751b0_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
