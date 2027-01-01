/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010db10 */
#define XI_TYPED
#include "text_do_char_equals_nonzero_1010db10.h"
#include "char_equals_nonzero_1010e680.h"

/* not converted yet: FDtHistIter__fixCurrentPos_shared_step */
#ifdef XI_JUDGE32
#include "FDtHistIter__fixCurrentPos_shared_step_1010d8e0.h"
#ifdef XI_STACK
#define FDtHistIter__fixCurrentPos_shared_step(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(FDtHistIter__fixCurrentPos_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3)))
#else
#define FDtHistIter__fixCurrentPos_shared_step(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(FDtHistIter__fixCurrentPos_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t FDtHistIter__fixCurrentPos_shared_step(uintptr_t, uintptr_t, uintptr_t);
#define FDtHistIter__fixCurrentPos_shared_step(sp, ...) (FDtHistIter__fixCurrentPos_shared_step)(__VA_ARGS__)
#endif
uintptr_t text_do_char_equals_nonzero(uint32_t pnx_entry, struct o_1010a420_v4 *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, struct o_10001e70_v187 *machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1010a420_v4 **)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (-12)))
#else
    struct x_YmMcb l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    uint32_t l_20;
    struct o_1010a420_v4 *l_1c;
    struct o_10001e70_v187 l_18;
    struct o_10001e70_v187 l_c;
#endif
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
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
            goto E_1010db25;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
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
            goto E_1010db2a;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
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
            goto E_1010db2c;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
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
            goto E_1010db30;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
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
            goto E_1010db35;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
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
            goto E_1010db37;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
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
            goto E_1010db3c;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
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
            goto E_1010db42;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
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
            goto E_1010db46;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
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
            goto E_1010db4e;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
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
            goto E_1010db50;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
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
            goto E_1010db55;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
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
            goto E_1010db56;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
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
            goto E_1010db5d;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010db69;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010db73;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010db79;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010db7d;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010db82;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010db8f;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010db9f;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dba5;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dbaf;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dbb7;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dbc1;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dbc4;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dbd2;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dbdd;
        case 29:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dbe2;
        case 30:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dbe4;
        case 31:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dbe8;
        case 32:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dbed;
        case 33:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dbef;
        case 34:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dbf3;
        case 35:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dbf9;
        case 36:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dbfd;
        case 37:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dc05;
        case 38:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dc07;
        case 39:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dc0c;
        case 40:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dc0d;
        case 41:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dc14;
        case 42:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dc20;
        case 43:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dc2a;
        case 44:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dc30;
        case 45:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dc40;
        case 46:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dc45;
        case 47:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dc52;
        case 48:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dc62;
        case 49:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dc68;
        case 50:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dc72;
        case 51:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dc7a;
        case 52:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010dc84;
        case 53:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dc87;
        case 54:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            goto E_1010dc95;
        default:
            break;
    }
E_1010db10:;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_1c = self;
    if (((struct o_10109900_1 *)arg_0x4)->f_4 == 0)
    {
        eax = ((struct o_10109900_1 *)arg_0x4)->f_4;
    E_1010db2a:;
        esi = 0u;
    }
    else
    {
        eax = ((struct o_10109900_1 *)arg_0x4)->f_4;
    E_1010db25:;
        esi = (uintptr_t)((struct o_10109600_v198 *)eax)->f_4;
    }
E_1010db2c:;
    if (esi != 0)
    {
    E_1010db30:;
        if ((*((uint8_t *)esi)) != 0u)
        {
        E_1010db35:;
            ecx = 0u;
        L_1010db37:;
        E_1010db37:;
            if (((int32_t)ecx) >= 1)
            {
                goto L_1010db5d;
            }
        E_1010db3c:;
            if ((*((uint8_t *)esi)) == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                goto L_1010db56;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        L_1010db42:;
        E_1010db42:;
            if (((uint8_t)eax) == 0x2eu)
            {
                goto L_1010db50;
            }
        E_1010db46:;
            if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
                esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
                goto L_1010db42;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
            esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        E_1010db4e:;
        L_1010db56:;
        E_1010db56:;
            if ((*((uint8_t *)esi)) != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                ecx = ecx + 1u;
                goto L_1010db37;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        }
    }
L_1010db5d:;
E_1010db5d:;
    l_20 = 3u;
    edx = in_edx;
    edi = (uintptr_t)(&l_c);
    loc_24 = in_ebx;
    loc_28 = in_esi;
    loc_2c = in_edi;
    loc_1c = (uintptr_t)self;
    loc_20 = 3u;
L_1010db69:;
E_1010db69:;
    ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
    if (((uint8_t *)esi) != 0)
    {
    E_1010db73:;
        if ((*((uint8_t *)esi)) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        E_1010db79:;
            if (((uint8_t)eax) != 0x2eu)
            {
            E_1010db7d:;
                ebx = 5u;
            L_1010db82:;
            E_1010db82:;
                t1 = (*((uint32_t *)edi)) << 6u;
                *((uint32_t *)edi) = t1;
                if ((*((uint8_t *)esi)) == 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                    edx = t1;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                    edx = t1;
                E_1010db8f:;
                    l_30.f_0 = 0x2eu;
                    l_34.f_0 = eax;
                    *out_edx = edx;
                    t2 = char_equals_nonzero(eax, (uint32_t)((uint8_t)0x2eu));
                    t3 = (uint32_t)(*out_edx);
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
                    E_1010db9f:;
                        if ((*((uint8_t *)esi)) <= 0x60u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                        E_1010dbaf:;
                            eax = ((uint8_t)eax) - 0x20u;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                        E_1010dba5:;
                            eax = ((uint8_t)eax) - 0x40u;
                        }
                    E_1010dbb7:;
                        t4 = (*((uint32_t *)edi)) | ((uint32_t)eax & 0x3fu);
                        *((uint32_t *)edi) = t4;
                        eax = (uint32_t)eax & 0x3fu;
                        esi = (uint32_t)esi + 1u;
                        loc_24 = l_24.f_0;
                        loc_28 = l_28.f_0;
                        loc_2c = l_2c.f_0;
                        loc_1c = (uintptr_t)l_1c;
                        loc_20 = l_20;
                    }
                }
            E_1010dbc1:;
                if (ebx != 1u)
                {
                    ebx = ebx - 1u;
                    goto L_1010db82;
                }
            }
        }
    }
E_1010dbc4:;
    l_20 = (uint32_t)(loc_20 - 1u);
    if (loc_20 != 1u)
    {
        eax = loc_20 - 1u;
        edi = (uint32_t)edi + 4u;
        loc_20 = loc_20 - 1u;
        goto L_1010db69;
    }
E_1010dbd2:;
    if (((struct o_10109900_1 *)arg_0x4)->f_4 == 0)
    {
        eax = ((struct o_10109900_1 *)arg_0x4)->f_4;
    E_1010dbe2:;
        esi = 0u;
    }
    else
    {
        eax = ((struct o_10109900_1 *)arg_0x4)->f_4;
    E_1010dbdd:;
        esi = (uintptr_t)((struct o_10109600_v198 *)eax)->f_4;
    }
E_1010dbe4:;
    if (esi != 0)
    {
    E_1010dbe8:;
        if ((*((uint8_t *)esi)) != 0u)
        {
        E_1010dbed:;
            ecx = 0u;
        L_1010dbef:;
        E_1010dbef:;
            if (((int32_t)ecx) >= 0)
            {
                goto L_1010dc14;
            }
        E_1010dbf3:;
            if ((*((uint8_t *)esi)) == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                goto L_1010dc0d;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        L_1010dbf9:;
        E_1010dbf9:;
            if (((uint8_t)eax) == 0x2eu)
            {
                goto L_1010dc07;
            }
        E_1010dbfd:;
            if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
                esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
                goto L_1010dbf9;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
            esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        E_1010dc05:;
        L_1010dc0d:;
        E_1010dc0d:;
            if ((*((uint8_t *)esi)) != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                ecx = ecx + 1u;
                goto L_1010dbef;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        }
    }
L_1010dc14:;
E_1010dc14:;
    arg_0x4 = 3u;
    edi = (uintptr_t)(&l_18);
L_1010dc20:;
E_1010dc20:;
    ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
    if (((uint8_t *)esi) != 0)
    {
    E_1010dc2a:;
        if ((*((uint8_t *)esi)) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        E_1010dc30:;
            l_30.f_0 = 0x2eu;
            l_34.f_0 = eax;
            *out_edx = edx;
            t5 = char_equals_nonzero(eax, (uint32_t)((uint8_t)0x2eu));
            t6 = (uint32_t)(*out_edx);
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
            E_1010dc40:;
                ebx = 5u;
            L_1010dc45:;
            E_1010dc45:;
                t7 = (*((uint32_t *)edi)) << 6u;
                *((uint32_t *)edi) = t7;
                if ((*((uint8_t *)esi)) == 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                    edx = t7;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                    edx = t7;
                E_1010dc52:;
                    l_30.f_0 = 0x2eu;
                    l_34.f_0 = eax;
                    *out_edx = edx;
                    t8 = char_equals_nonzero(eax, (uint32_t)((uint8_t)0x2eu));
                    t9 = (uint32_t)(*out_edx);
                    if (((uint8_t)t8) != 0u)
                    {
                        eax = t8;
                        edx = t9;
                    }
                    else
                    {
                        eax = t8;
                        edx = t9;
                    E_1010dc62:;
                        if ((*((uint8_t *)esi)) <= 0x60u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                        E_1010dc72:;
                            eax = ((uint8_t)eax) - 0x20u;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                        E_1010dc68:;
                            eax = ((uint8_t)eax) - 0x40u;
                        }
                    E_1010dc7a:;
                        t10 = (*((uint32_t *)edi)) | ((uint32_t)eax & 0x3fu);
                        *((uint32_t *)edi) = t10;
                        eax = (uint32_t)eax & 0x3fu;
                        esi = (uint32_t)esi + 1u;
                    }
                }
            E_1010dc84:;
                if (ebx != 1u)
                {
                    ebx = ebx - 1u;
                    goto L_1010dc45;
                }
                loc_24 = l_24.f_0;
                loc_28 = l_28.f_0;
                loc_2c = l_2c.f_0;
                loc_1c = (uintptr_t)l_1c;
            }
        }
    }
E_1010dc87:;
    t11 = (uint32_t)arg_0x4 - 1u;
    t12 = arg_0x4;
    arg_0x4 = t11;
    if (t12 != 1u)
    {
        eax = t11;
        edi = (uint32_t)edi + 4u;
        goto L_1010dc20;
    }
E_1010dc95:;
    l_30.f_0 = (uintptr_t)(&l_c);
    l_34.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    *out_edx = (uintptr_t)(&l_c);
    t13 = FDtHistIter__fixCurrentPos_shared_step(-120, (uintptr_t)((struct o_1010a420_v4 *)loc_1c), (uintptr_t)(&l_18), (uintptr_t)(&l_38));
    t14 = (*out_edx);
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_edx = t14;
    return t13;
L_1010db50:;
E_1010db50:;
    if ((*((uint8_t *)esi)) != 0u)
    {
    E_1010db55:;
        esi = (uint32_t)esi + 1u;
    }
    goto L_1010db56;
L_1010dc07:;
E_1010dc07:;
    if ((*((uint8_t *)esi)) != 0u)
    {
    E_1010dc0c:;
        esi = (uint32_t)esi + 1u;
    }
    goto L_1010dc0d;
}

#undef FDtHistIter__fixCurrentPos_shared_step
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
#define text_do_char_equals_nonzero(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) text_do_char_equals_nonzero(((a0) == 0x1010db25u ? 1u : (a0) == 0x1010db2au ? 2u : (a0) == 0x1010db2cu ? 3u : (a0) == 0x1010db30u ? 4u : (a0) == 0x1010db35u ? 5u : (a0) == 0x1010db37u ? 6u : (a0) == 0x1010db3cu ? 7u : (a0) == 0x1010db42u ? 8u : (a0) == 0x1010db46u ? 9u : (a0) == 0x1010db4eu ? 10u : (a0) == 0x1010db50u ? 11u : (a0) == 0x1010db55u ? 12u : (a0) == 0x1010db56u ? 13u : (a0) == 0x1010db5du ? 14u : (a0) == 0x1010db69u ? 15u : (a0) == 0x1010db73u ? 16u : (a0) == 0x1010db79u ? 17u : (a0) == 0x1010db7du ? 18u : (a0) == 0x1010db82u ? 19u : (a0) == 0x1010db8fu ? 20u : (a0) == 0x1010db9fu ? 21u : (a0) == 0x1010dba5u ? 22u : (a0) == 0x1010dbafu ? 23u : (a0) == 0x1010dbb7u ? 24u : (a0) == 0x1010dbc1u ? 25u : (a0) == 0x1010dbc4u ? 26u : (a0) == 0x1010dbd2u ? 27u : (a0) == 0x1010dbddu ? 28u : (a0) == 0x1010dbe2u ? 29u : (a0) == 0x1010dbe4u ? 30u : (a0) == 0x1010dbe8u ? 31u : (a0) == 0x1010dbedu ? 32u : (a0) == 0x1010dbefu ? 33u : (a0) == 0x1010dbf3u ? 34u : (a0) == 0x1010dbf9u ? 35u : (a0) == 0x1010dbfdu ? 36u : (a0) == 0x1010dc05u ? 37u : (a0) == 0x1010dc07u ? 38u : (a0) == 0x1010dc0cu ? 39u : (a0) == 0x1010dc0du ? 40u : (a0) == 0x1010dc14u ? 41u : (a0) == 0x1010dc20u ? 42u : (a0) == 0x1010dc2au ? 43u : (a0) == 0x1010dc30u ? 44u : (a0) == 0x1010dc40u ? 45u : (a0) == 0x1010dc45u ? 46u : (a0) == 0x1010dc52u ? 47u : (a0) == 0x1010dc62u ? 48u : (a0) == 0x1010dc68u ? 49u : (a0) == 0x1010dc72u ? 50u : (a0) == 0x1010dc7au ? 51u : (a0) == 0x1010dc84u ? 52u : (a0) == 0x1010dc87u ? 53u : (a0) == 0x1010dc95u ? 54u : 0u), (struct o_1010a420_v4 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_10001e70_v187 *)(uintptr_t)(a7), (struct o_10004f10_18 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
