/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010de90 */
#define XI_TYPED
#include "FaqWndMainW_do_char_equals_nonzero_1010de90.h"
#include "char_equals_nonzero_1010e680.h"

/* not converted yet: FaqWndMainW_do_char_equals_nonzero_shared_step */
#ifdef XI_JUDGE32
#include "FaqWndMainW_do_char_equals_nonzero_shared_step_1010dcc0.h"
#ifdef XI_STACK
#define FaqWndMainW_do_char_equals_nonzero_shared_step(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(FaqWndMainW_do_char_equals_nonzero_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3)))
#else
#define FaqWndMainW_do_char_equals_nonzero_shared_step(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(FaqWndMainW_do_char_equals_nonzero_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t FaqWndMainW_do_char_equals_nonzero_shared_step(uintptr_t, uintptr_t, uintptr_t);
#define FaqWndMainW_do_char_equals_nonzero_shared_step(sp, ...) (FaqWndMainW_do_char_equals_nonzero_shared_step)(__VA_ARGS__)
#endif
struct o_1010de90_v453 *FaqWndMainW_do_char_equals_nonzero(uint32_t pnx_entry, struct o_1010dda0_0 *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_10004eb0_0 *machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1010dda0_0 **)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (-12)))
#else
    struct x_YmMcb l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    uint32_t l_20;
    struct o_1010dda0_0 *l_1c;
    struct o_10004eb0_0 l_18;
    struct o_10004eb0_0 l_c;
#endif
    uintptr_t eax = in_eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            self = l_1c;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010dea5;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            self = l_1c;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010deaa;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            self = l_1c;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010deac;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            self = l_1c;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010deb0;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            self = l_1c;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010deb5;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            self = l_1c;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010deb7;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            self = l_1c;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010debc;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            self = l_1c;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010dec2;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            self = l_1c;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010dec6;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            self = l_1c;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010dece;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            self = l_1c;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010ded0;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            self = l_1c;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010ded5;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            self = l_1c;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010ded6;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            self = l_1c;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010dedd;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dee9;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010def3;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010def9;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010defd;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df02;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df0f;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010df1f;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010df25;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010df2f;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010df37;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df41;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df44;
        case 27:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df52;
        case 28:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df5d;
        case 29:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df62;
        case 30:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df64;
        case 31:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df68;
        case 32:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df6d;
        case 33:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df6f;
        case 34:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df73;
        case 35:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df79;
        case 36:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df7d;
        case 37:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df85;
        case 38:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df87;
        case 39:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df8c;
        case 40:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df8d;
        case 41:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010df94;
        case 42:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dfa0;
        case 43:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dfaa;
        case 44:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dfb0;
        case 45:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dfc0;
        case 46:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dfc5;
        case 47:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dfd2;
        case 48:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dfe2;
        case 49:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dfe8;
        case 50:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dff2;
        case 51:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dffa;
        case 52:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010e004;
        case 53:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010e007;
        case 54:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010e015;
        default:
            break;
    }
E_1010de90:;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_1c = self;
    if (((struct o_1010de90_11 *)arg_0x4)->f_4 == 0)
    {
        eax = ((struct o_1010de90_11 *)arg_0x4)->f_4;
    E_1010deaa:;
        esi = 0u;
    }
    else
    {
        eax = ((struct o_1010de90_11 *)arg_0x4)->f_4;
    E_1010dea5:;
        esi = (uintptr_t)((struct o_1010de90_v331 *)eax)->f_4;
    }
E_1010deac:;
    if (esi != 0)
    {
    E_1010deb0:;
        if ((*((uint8_t *)esi)) != 0u)
        {
        E_1010deb5:;
            ecx = 0u;
        L_1010deb7:;
        E_1010deb7:;
            if (((int32_t)ecx) >= 1)
            {
                goto L_1010dedd;
            }
        E_1010debc:;
            if ((*((uint8_t *)esi)) == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                goto L_1010ded6;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        L_1010dec2:;
        E_1010dec2:;
            if (((uint8_t)eax) == 0x2eu)
            {
                goto L_1010ded0;
            }
        E_1010dec6:;
            if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
                esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
                goto L_1010dec2;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
            esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        E_1010dece:;
        L_1010ded6:;
        E_1010ded6:;
            if ((*((uint8_t *)esi)) != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                ecx = (uint32_t)ecx + 1u;
                goto L_1010deb7;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        }
    }
L_1010dedd:;
E_1010dedd:;
    l_20 = 3u;
    edx = in_edx;
    edi = (uintptr_t)(&l_c);
    loc_24 = in_ebx;
    loc_28 = in_esi;
    loc_2c = in_edi;
    loc_1c = (uintptr_t)self;
    loc_20 = 3u;
L_1010dee9:;
E_1010dee9:;
    ((struct o_10004ed0_0 *)edi)->f_0 = 0u;
    if (((uint8_t *)esi) != 0)
    {
    E_1010def3:;
        if ((*((uint8_t *)esi)) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        E_1010def9:;
            if (((uint8_t)eax) != 0x2eu)
            {
            E_1010defd:;
                ebx = 5u;
            L_1010df02:;
            E_1010df02:;
                t1 = (uint32_t)(*((uintptr_t *)edi)) << 6u;
                *((uintptr_t *)edi) = t1;
                if ((*((uint8_t *)esi)) == 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                    edx = t1;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                    edx = t1;
                E_1010df0f:;
                    l_30.f_0 = 0x2eu;
                    l_34.f_0 = eax;
                    *out_edx = edx;
                    t2 = char_equals_nonzero(eax, (uint32_t)((uint8_t)0x2eu));
                    t3 = (*out_edx);
                    if (((uint8_t)t2) != 0u)
                    {
                        eax = t2;
                        edx = t3;
                        loc_24 = l_24.f_0;
                        loc_28 = l_28.f_0;
                        loc_2c = l_2c.f_0;
                        loc_1c = (uintptr_t)l_1c;
                        loc_20 = l_20;
                    }
                    else
                    {
                        eax = t2;
                        edx = t3;
                    E_1010df1f:;
                        if ((*((uint8_t *)esi)) <= 0x60u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                        E_1010df2f:;
                            eax = ((uint8_t)eax) - 0x20u;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                        E_1010df25:;
                            eax = ((uint8_t)eax) - 0x40u;
                        }
                    E_1010df37:;
                        t4 = (uint32_t)(*((uintptr_t *)edi)) | ((uint32_t)eax & 0x3fu);
                        *((uintptr_t *)edi) = t4;
                        eax = (uint32_t)eax & 0x3fu;
                        esi = (uint32_t)esi + 1u;
                        loc_24 = l_24.f_0;
                        loc_28 = l_28.f_0;
                        loc_2c = l_2c.f_0;
                        loc_1c = (uintptr_t)l_1c;
                        loc_20 = l_20;
                    }
                }
            E_1010df41:;
                if (ebx != 1u)
                {
                    ebx = (uint32_t)ebx - 1u;
                    goto L_1010df02;
                }
            }
        }
    }
E_1010df44:;
    l_20 = (uint32_t)(loc_20 - 1u);
    if (loc_20 != 1u)
    {
        eax = loc_20 - 1u;
        edi = (uint32_t)edi + 4u;
        loc_20 = loc_20 - 1u;
        goto L_1010dee9;
    }
E_1010df52:;
    if (((struct o_1010de90_11 *)arg_0x4)->f_4 == 0)
    {
        eax = ((struct o_1010de90_11 *)arg_0x4)->f_4;
    E_1010df62:;
        esi = 0u;
    }
    else
    {
        eax = ((struct o_1010de90_11 *)arg_0x4)->f_4;
    E_1010df5d:;
        esi = (uintptr_t)((struct o_1010de90_v331 *)eax)->f_4;
    }
E_1010df64:;
    if (esi != 0)
    {
    E_1010df68:;
        if ((*((uint8_t *)esi)) != 0u)
        {
        E_1010df6d:;
            ecx = 0u;
        L_1010df6f:;
        E_1010df6f:;
            if (((int32_t)ecx) >= 0)
            {
                goto L_1010df94;
            }
        E_1010df73:;
            if ((*((uint8_t *)esi)) == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                goto L_1010df8d;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        L_1010df79:;
        E_1010df79:;
            if (((uint8_t)eax) == 0x2eu)
            {
                goto L_1010df87;
            }
        E_1010df7d:;
            if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
                esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
                goto L_1010df79;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
            esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        E_1010df85:;
        L_1010df8d:;
        E_1010df8d:;
            if ((*((uint8_t *)esi)) != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                ecx = (uint32_t)ecx + 1u;
                goto L_1010df6f;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        }
    }
L_1010df94:;
E_1010df94:;
    arg_0x4 = 3u;
    edi = (uintptr_t)(&l_18);
L_1010dfa0:;
E_1010dfa0:;
    ((struct o_10004ed0_0 *)edi)->f_0 = 0u;
    if (((uint8_t *)esi) != 0)
    {
    E_1010dfaa:;
        if ((*((uint8_t *)esi)) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        E_1010dfb0:;
            l_30.f_0 = 0x2eu;
            l_34.f_0 = eax;
            *out_edx = edx;
            t5 = char_equals_nonzero(eax, (uint32_t)((uint8_t)0x2eu));
            t6 = (*out_edx);
            if (((uint8_t)t5) != 0u)
            {
                edx = t6;
                loc_24 = l_24.f_0;
                loc_28 = l_28.f_0;
                loc_2c = l_2c.f_0;
                loc_1c = (uintptr_t)l_1c;
            }
            else
            {
                eax = t5;
            E_1010dfc0:;
                ebx = 5u;
            L_1010dfc5:;
            E_1010dfc5:;
                t7 = (uint32_t)(*((uintptr_t *)edi)) << 6u;
                *((uintptr_t *)edi) = t7;
                if ((*((uint8_t *)esi)) == 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                    edx = t7;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                    edx = t7;
                E_1010dfd2:;
                    l_30.f_0 = 0x2eu;
                    l_34.f_0 = eax;
                    *out_edx = edx;
                    t8 = char_equals_nonzero(eax, (uint32_t)((uint8_t)0x2eu));
                    t9 = (*out_edx);
                    if (((uint8_t)t8) != 0u)
                    {
                        eax = t8;
                        edx = t9;
                    }
                    else
                    {
                        eax = t8;
                        edx = t9;
                    E_1010dfe2:;
                        if ((*((uint8_t *)esi)) <= 0x60u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                        E_1010dff2:;
                            eax = ((uint8_t)eax) - 0x20u;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                        E_1010dfe8:;
                            eax = ((uint8_t)eax) - 0x40u;
                        }
                    E_1010dffa:;
                        t10 = (uint32_t)(*((uintptr_t *)edi)) | ((uint32_t)eax & 0x3fu);
                        *((uintptr_t *)edi) = t10;
                        eax = (uint32_t)eax & 0x3fu;
                        esi = (uint32_t)esi + 1u;
                    }
                }
            E_1010e004:;
                if (ebx != 1u)
                {
                    ebx = (uint32_t)ebx - 1u;
                    goto L_1010dfc5;
                }
                loc_24 = l_24.f_0;
                loc_28 = l_28.f_0;
                loc_2c = l_2c.f_0;
                loc_1c = (uintptr_t)l_1c;
            }
        }
    }
E_1010e007:;
    t11 = (uint32_t)arg_0x4 - 1u;
    t12 = arg_0x4;
    arg_0x4 = t11;
    if (t12 != 1u)
    {
        eax = t11;
        edi = (uint32_t)edi + 4u;
        goto L_1010dfa0;
    }
E_1010e015:;
    l_30.f_0 = (uintptr_t)(&l_c);
    l_34.f_0 = (uintptr_t)(&l_18);
    ((uint32_t)FaqWndMainW_do_char_equals_nonzero_shared_step(-120, (uintptr_t)((struct o_1010dda0_0 *)loc_1c), (uintptr_t)(&l_18), (uintptr_t)(&l_38)));
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    return ((struct o_1010de90_v453 *)eax);
L_1010ded0:;
E_1010ded0:;
    if ((*((uint8_t *)esi)) != 0u)
    {
    E_1010ded5:;
        esi = (uint32_t)esi + 1u;
    }
    goto L_1010ded6;
L_1010df87:;
E_1010df87:;
    if ((*((uint8_t *)esi)) != 0u)
    {
    E_1010df8c:;
        esi = (uint32_t)esi + 1u;
    }
    goto L_1010df8d;
}

#undef FaqWndMainW_do_char_equals_nonzero_shared_step
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_do_char_equals_nonzero(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) FaqWndMainW_do_char_equals_nonzero(((a0) == 0x1010dea5u ? 1u : (a0) == 0x1010deaau ? 2u : (a0) == 0x1010deacu ? 3u : (a0) == 0x1010deb0u ? 4u : (a0) == 0x1010deb5u ? 5u : (a0) == 0x1010deb7u ? 6u : (a0) == 0x1010debcu ? 7u : (a0) == 0x1010dec2u ? 8u : (a0) == 0x1010dec6u ? 9u : (a0) == 0x1010deceu ? 10u : (a0) == 0x1010ded0u ? 11u : (a0) == 0x1010ded5u ? 12u : (a0) == 0x1010ded6u ? 13u : (a0) == 0x1010deddu ? 14u : (a0) == 0x1010dee9u ? 15u : (a0) == 0x1010def3u ? 16u : (a0) == 0x1010def9u ? 17u : (a0) == 0x1010defdu ? 18u : (a0) == 0x1010df02u ? 19u : (a0) == 0x1010df0fu ? 20u : (a0) == 0x1010df1fu ? 21u : (a0) == 0x1010df25u ? 22u : (a0) == 0x1010df2fu ? 23u : (a0) == 0x1010df37u ? 24u : (a0) == 0x1010df41u ? 25u : (a0) == 0x1010df44u ? 26u : (a0) == 0x1010df52u ? 27u : (a0) == 0x1010df5du ? 28u : (a0) == 0x1010df62u ? 29u : (a0) == 0x1010df64u ? 30u : (a0) == 0x1010df68u ? 31u : (a0) == 0x1010df6du ? 32u : (a0) == 0x1010df6fu ? 33u : (a0) == 0x1010df73u ? 34u : (a0) == 0x1010df79u ? 35u : (a0) == 0x1010df7du ? 36u : (a0) == 0x1010df85u ? 37u : (a0) == 0x1010df87u ? 38u : (a0) == 0x1010df8cu ? 39u : (a0) == 0x1010df8du ? 40u : (a0) == 0x1010df94u ? 41u : (a0) == 0x1010dfa0u ? 42u : (a0) == 0x1010dfaau ? 43u : (a0) == 0x1010dfb0u ? 44u : (a0) == 0x1010dfc0u ? 45u : (a0) == 0x1010dfc5u ? 46u : (a0) == 0x1010dfd2u ? 47u : (a0) == 0x1010dfe2u ? 48u : (a0) == 0x1010dfe8u ? 49u : (a0) == 0x1010dff2u ? 50u : (a0) == 0x1010dffau ? 51u : (a0) == 0x1010e004u ? 52u : (a0) == 0x1010e007u ? 53u : (a0) == 0x1010e015u ? 54u : 0u), (struct o_1010dda0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10004eb0_0 *)(uintptr_t)(a8), (struct o_10004f10_18 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
