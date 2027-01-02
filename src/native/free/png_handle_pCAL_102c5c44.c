/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c5c44 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_handle_pCAL_102c5c44.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_free_102c447c.h"
#include "png_get_int_32_102c455f.h"
#include "png_malloc_warn_102c44bf.h"
#include "png_set_pCAL_102c82b6.h"
#include "png_warning_102bca0a.h"

void png_handle_pCAL(uint32_t pnx_entry, uintptr_t self, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_102be0d5_v589 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x7, uintptr_t arg_0xc, uint32_t arg_0xf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_102bcc5f_17 **)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_102bcc5f_17 *l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    uint32_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    void *t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5c57;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5c64;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5c7c;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5c89;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5c8d;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5c92;
        case 7:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5ca6;
        case 8:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5cad;
        case 9:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5cb3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5cba;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5cd1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5cd8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5cdf;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5cef;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5cf5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5cfc;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5d01;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5d13;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5d43;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5d48;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5d4c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5d51;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5d55;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5d5a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5d5e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5d63;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5d6a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5d6e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5d80;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5d81;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5d86;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5d9e;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5db2;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5db7;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5dbd;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5dc3;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5dc8;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5dc9;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5dce;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5dd3;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5dd8;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5e09;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102c5e0e;
        default:
            break;
    }
    if ((uint32_t)((struct o_102c49bf_v210 *)arg_0x4)->f_68 & 1u)
    {
        eax = ((struct o_102c49bf_v210 *)arg_0x4)->f_68;
        ebx = arg_0x4;
        goto L_102c5c89;
    }
    eax = ((struct o_102c49bf_v210 *)arg_0x4)->f_68;
    ebx = arg_0x4;
E_102c5c57:;
    {
        l_24.f_0 = in_edi;
        l_20.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-48) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)ebx, (struct o_102bc97e_9 *)(&g_103c91b4), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t1 = (*out_edx);
    ecx = (uintptr_t)(&g_103c91b4);
    edx = t1;
L_102c5c64:;
E_102c5c64:;
    t6 = arg_0xc + 1u;
    *out_eax = t6;
    t7 = arg_0xc;
    {
        l_24.f_0 = in_edi;
        l_20.f_0 = in_esi;
        l_1c.f_0 = in_ebx;
        l_18.f_0 = l_18.f_0;
        t8 = (uintptr_t)(XI_AT(-48) png_malloc_warn(((void *)ecx), (struct o_102c35cd_2 *)((struct o_102c46a3_v614 *)ebx), t6, (*out_eax), (*out_edi), edx));
    }
    t9 = (*out_edx);
    if (t8 != 0)
    {
        eax = t8;
        ecx = t6;
        edx = t9;
        esi = t7;
        edi = t8;
        loc_8 = t8;
        goto L_102c5cba;
    }
    eax = t8;
    ecx = t6;
    edx = t9;
E_102c5c7c:;
    (XI_AT(-48) png_warning(0u, (uintptr_t)((struct o_102bcafa_1 *)ebx), (struct o_102bc97e_v108 *)(&g_103c9198), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    loc_28 = (uintptr_t)(&g_103c9198);
    loc_2c = (uintptr_t)((struct o_102bcafa_1 *)ebx);
L_102c5cd8:;
E_102c5cd8:;
L_102c5e09:;
E_102c5e09:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102c5c89:;
E_102c5c89:;
    if (((uint32_t)eax & 4u) == 0u)
    {
        goto L_102c5ca6;
    }
E_102c5c8d:;
    loc_28 = (uintptr_t)(&g_103c9180);
L_102c5c92:;
E_102c5c92:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = (XI_AT(-48) png_warning(0u, (uintptr_t)((struct o_102c4595_0 *)ebx), (struct o_102bc97e_v108 *)((struct o_102bcc5f_17 *)loc_28), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    t5 = arg_0xc;
    {
        l_2c.f_0 = (uintptr_t)((struct o_102c4595_0 *)ebx);
        l_28 = ((struct o_102bcc5f_17 *)loc_28);
        l_24.f_0 = in_edi;
        (XI_AT(-56) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)((struct o_102c4595_0 *)ebx), t5, (*out_eax), (*out_ebx), (*out_edi), t4, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_102c5db2:;
E_102c5db2:;
    goto L_102c5e09;
L_102c5ca6:;
E_102c5ca6:;
    if (arg2 == 0)
    {
        ecx = self;
        edx = in_edx;
        goto L_102c5c64;
    }
E_102c5cad:;
    if ((((struct o_102c5c44_2 *)arg2)->f_9_1 & 4u) == 0u)
    {
        ecx = self;
        edx = in_edx;
        goto L_102c5c64;
    }
E_102c5cb3:;
    eax = arg2;
    loc_28 = (uintptr_t)(&g_103c9168);
    goto L_102c5c92;
L_102c5cba:;
E_102c5cba:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_24.f_0 = in_edi;
        l_20.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t10 = ((XI_AT(-52) png_crc_read(((struct o_102c4595_0 *)ebx), edi, (uintptr_t)((struct o_102bcc5f_17 *)esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    *out_ecx = (uintptr_t)t11;
    {
        l_30.f_0 = (uintptr_t)((struct o_102c4595_0 *)ebx);
        l_2c.f_0 = edi;
        l_28 = ((struct o_102bcc5f_17 *)esi);
        t13 = (XI_AT(-60) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)((struct o_102c4595_0 *)ebx), 0u, (*out_eax), (*out_ebx), (*out_edi), t12, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 == 0)
    {
        edx = t15;
        goto L_102c5cdf;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_102c5cd1:;
    (XI_AT(-48) png_free(0u, (struct o_102c447c_1 *)ebx, edi, (*out_eax), edx, out_edx));
    loc_28 = edi;
    loc_2c = ebx;
    goto L_102c5cd8;
L_102c5cdf:;
E_102c5cdf:;
    *(uint8_t *)((unsigned char *)((struct o_102c5c44_v404 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)) = (uint8_t)0u;
    if (((struct o_102c5c44_v404 *)edi)->f_0_1 == 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_102c5c44_v404 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        loc_c = (uintptr_t)(((unsigned char *)((struct o_102c5c44_v404 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        esi = (uintptr_t)((struct o_102c5c44_v404 *)edi);
        goto L_102c5cf5;
    }
    eax = (uintptr_t)(((unsigned char *)((struct o_102c5c44_v404 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
    loc_c = (uintptr_t)(((unsigned char *)((struct o_102c5c44_v404 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
    esi = (uintptr_t)((struct o_102c5c44_v404 *)edi);
L_102c5cef:;
E_102c5cef:;
    if ((*(uint8_t *)((unsigned char *)((struct o_102c5c44_v417 *)esi) + 1)) != 0u)
    {
        esi = (uintptr_t)(((unsigned char *)((struct o_102c5c44_v417 *)esi) + 1));
        goto L_102c5cef;
    }
    esi = (uintptr_t)(((unsigned char *)((struct o_102c5c44_v417 *)esi) + 1));
L_102c5cf5:;
E_102c5cf5:;
    if ((uint32_t)eax > ((uint32_t)esi + 0xcu))
    {
        ecx = (uint32_t)esi + 0xcu;
        goto L_102c5d13;
    }
    ecx = (uint32_t)esi + 0xcu;
E_102c5cfc:;
    loc_28 = (uintptr_t)(&g_103c9154);
L_102c5d01:;
E_102c5d01:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t23 = (XI_AT(-48) png_warning(0u, (uintptr_t)((struct o_102bcafa_1 *)ebx), (struct o_102bc97e_v108 *)((struct o_102bcc5f_17 *)loc_28), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    (XI_AT(-56) png_free(0u, (struct o_102c447c_1 *)((struct o_102bcafa_1 *)ebx), edi, (*out_eax), t25, out_edx));
    goto L_102c5db2;
L_102c5d13:;
E_102c5d13:;
    *out_eax = (uintptr_t)(((unsigned char *)&((struct o_102c5c44_v442 *)esi)->a_0[0] + 1));
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = png_get_int_32((uintptr_t)(((unsigned char *)&((struct o_102c5c44_v442 *)esi)->a_0[0] + 1)));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_eax = (uintptr_t)(((unsigned char *)&((struct o_102c5c44_v442 *)esi)->a_0[1] + 1));
    *out_edx = t18;
    t19 = png_get_int_32((uintptr_t)(((unsigned char *)&((struct o_102c5c44_v442 *)esi)->a_0[1] + 1)));
    t20 = (*out_edx);
    t21 = ((struct o_102c5c44_v442 *)esi)->f_9_1;
    t22 = ((struct o_102c5c44_v442 *)esi)->f_a_1;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t)t21))) << 24);
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t)t22))) << 24);
    if (((uint8_t)t21) != 0u)
    {
        eax = (t19 & 0xffffff00u) | t21;
        ecx = ((uint32_t)((uintptr_t)(((unsigned char *)&((struct o_102c5c44_v442 *)esi)->a_0[0] + 1)) & 0xffffff00u)) | t22;
        edx = t20;
        loc_18 = t16;
        loc_14 = t19;
        loc_10 = (uintptr_t)(((unsigned char *)((struct o_102c5c44_v442 *)esi) + XI_BY(0xb, 0x13)));
        esi = (uintptr_t)(((unsigned char *)((struct o_102c5c44_v442 *)esi) + XI_BY(0xb, 0x13)));
        goto L_102c5d48;
    }
    eax = (t19 & 0xffffff00u) | t21;
    ecx = ((uint32_t)((uintptr_t)(((unsigned char *)&((struct o_102c5c44_v442 *)esi)->a_0[0] + 1)) & 0xffffff00u)) | t22;
    edx = t20;
    loc_18 = t16;
    loc_14 = t19;
    loc_10 = (uintptr_t)(((unsigned char *)((struct o_102c5c44_v442 *)esi) + XI_BY(0xb, 0x13)));
    esi = (uintptr_t)(((unsigned char *)((struct o_102c5c44_v442 *)esi) + XI_BY(0xb, 0x13)));
E_102c5d43:;
    if (((uint8_t)ecx) != 2u)
    {
        goto L_102c5d63;
    }
L_102c5d48:;
E_102c5d48:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_102c5d51;
    }
E_102c5d4c:;
    if (((uint8_t)ecx) != 3u)
    {
        goto L_102c5d63;
    }
L_102c5d51:;
E_102c5d51:;
    if (((uint8_t)eax) != 2u)
    {
        goto L_102c5d5a;
    }
E_102c5d55:;
    if (((uint8_t)ecx) != 3u)
    {
        goto L_102c5d63;
    }
L_102c5d5a:;
E_102c5d5a:;
    if (((uint8_t)eax) != 3u)
    {
        goto L_102c5d6a;
    }
E_102c5d5e:;
    if (((uint8_t)ecx) == 4u)
    {
        goto L_102c5d81;
    }
L_102c5d63:;
E_102c5d63:;
    loc_28 = (uintptr_t)(&g_103c9128);
    goto L_102c5d01;
L_102c5d6a:;
E_102c5d6a:;
    if (((uint8_t)eax) >= 4u)
    {
    E_102c5d6e:;
        *out_edx = edx;
        (XI_AT(-48) png_warning(0u, (uintptr_t)((struct o_102bcafa_1 *)ebx), (struct o_102bc97e_v108 *)(&g_103c90fc), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
        t26 = (*out_edx);
        ecx = ((uint32_t)((uintptr_t)(&g_103c90fc) & 0xffffff00u)) | ((uint8_t)((uint32_t)arg_0xc >> 24));
        edx = t26;
    }
L_102c5d81:;
E_102c5d81:;
    if (((struct o_102bc97e_v108 *)esi)->f_0_1 != 0u)
    {
        goto L_102c5d80;
    }
E_102c5d86:;
    t27 = ((uint32_t)((uint8_t)ecx)) << 2u;
    *out_eax = t27;
    {
        l_24.f_0 = in_edi;
        l_20.f_0 = in_esi;
        l_1c.f_0 = in_ebx;
        l_18.f_0 = loc_18;
        t28 = (uintptr_t)(XI_AT(-48) png_malloc_warn((void *)ecx, (struct o_102c35cd_2 *)((struct o_102c46a3_v614 *)ebx), t27, (*out_eax), (*out_edi), edx));
    }
    t29 = (*out_edx);
    arg_0xc = t28;
    if (t28 != 0)
    {
        eax = t28;
        edx = t29;
        edi = (uint8_t)ecx;
        goto L_102c5db7;
    }
    eax = t28;
    ecx = t27;
    edx = t29;
E_102c5d9e:;
    *out_eax = eax;
    *out_ecx = ecx;
    t30 = (uint32_t)(XI_AT(-48) png_free(0u, (struct o_102c447c_1 *)((struct o_102bcafa_1 *)ebx), loc_8, (*out_eax), edx, out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    (XI_AT(-56) png_warning(0u, (uintptr_t)((struct o_102bcafa_1 *)ebx), (struct o_102bc97e_v108 *)(&g_103c90e0), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    goto L_102c5db2;
L_102c5d80:;
E_102c5d80:;
    esi = (uint32_t)esi + 1u;
    goto L_102c5d81;
L_102c5db7:;
E_102c5db7:;
    if (((int32_t)edi) <= 0)
    {
        ecx = 0u;
        goto L_102c5dd8;
    }
    ecx = 0u;
L_102c5dbd:;
E_102c5dbd:;
    *(uintptr_t *)((unsigned char *)((struct o_102c5c44_v536 *)eax) + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8)) = (uint32_t)((uint32_t)esi + 1u);
    esi = (uint32_t)esi + 1u;
L_102c5dc9:;
E_102c5dc9:;
    if (((struct o_102bc97e_v108 *)esi)->f_0_1 != 0u)
    {
        goto L_102c5dc3;
    }
E_102c5dce:;
    if ((uint32_t)esi > (uint32_t)loc_c)
    {
        goto L_102c5e0e;
    }
E_102c5dd3:;
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)edi))
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_102c5dbd;
    }
    ecx = (uint32_t)ecx + 1u;
L_102c5dd8:;
E_102c5dd8:;
    t40 = (uint8_t)((uint32_t)arg_0x4 >> 24);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t41 = ((XI_AT(-76) png_set_pCAL(0u, ((void *)(*out_ecx)), loc_18, loc_14, t40, edi, loc_10, (struct o_102c82b6_7 *)((struct o_102c5c44_v510 *)eax), ((struct o_102c46a3_v614 *)ebx), (struct o_102c82b6_9 *)arg2, t40, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), loc_8, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    *out_ecx = t42;
    t44 = (uint32_t)(XI_AT(-84) png_free(0u, (struct o_102c447c_1 *)((struct o_102c46a3_v614 *)ebx), loc_8, (*out_eax), t43, out_edx));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    t47 = arg_0xc;
    (XI_AT(-92) png_free(0u, (struct o_102c447c_1 *)((struct o_102c46a3_v614 *)ebx), t47, (*out_eax), t46, out_edx));
    goto L_102c5e09;
L_102c5dc3:;
E_102c5dc3:;
    if ((uint32_t)esi > (uint32_t)loc_c)
    {
        goto L_102c5e0e;
    }
E_102c5dc8:;
    esi = (uint32_t)esi + 1u;
    goto L_102c5dc9;
L_102c5e0e:;
E_102c5e0e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t33 = (XI_AT(-48) png_warning(0u, (uintptr_t)((struct o_102bcafa_1 *)ebx), (struct o_102bc97e_v108 *)(&g_103c9154), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    *out_ecx = t34;
    t36 = (uint32_t)(XI_AT(-56) png_free(0u, (struct o_102c447c_1 *)((struct o_102bcafa_1 *)ebx), loc_8, (*out_eax), t35, out_edx));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    t39 = arg_0xc;
    (XI_AT(-64) png_free(0u, (struct o_102c447c_1 *)((struct o_102bcafa_1 *)ebx), t39, (*out_eax), t38, out_edx));
    goto L_102c5e09;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_handle_pCAL(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a11) png_handle_pCAL(((a0) == 0x102c5c57u ? 1u : (a0) == 0x102c5c64u ? 2u : (a0) == 0x102c5c7cu ? 3u : (a0) == 0x102c5c89u ? 4u : (a0) == 0x102c5c8du ? 5u : (a0) == 0x102c5c92u ? 6u : (a0) == 0x102c5ca6u ? 7u : (a0) == 0x102c5cadu ? 8u : (a0) == 0x102c5cb3u ? 9u : (a0) == 0x102c5cbau ? 10u : (a0) == 0x102c5cd1u ? 11u : (a0) == 0x102c5cd8u ? 12u : (a0) == 0x102c5cdfu ? 13u : (a0) == 0x102c5cefu ? 14u : (a0) == 0x102c5cf5u ? 15u : (a0) == 0x102c5cfcu ? 16u : (a0) == 0x102c5d01u ? 17u : (a0) == 0x102c5d13u ? 18u : (a0) == 0x102c5d43u ? 19u : (a0) == 0x102c5d48u ? 20u : (a0) == 0x102c5d4cu ? 21u : (a0) == 0x102c5d51u ? 22u : (a0) == 0x102c5d55u ? 23u : (a0) == 0x102c5d5au ? 24u : (a0) == 0x102c5d5eu ? 25u : (a0) == 0x102c5d63u ? 26u : (a0) == 0x102c5d6au ? 27u : (a0) == 0x102c5d6eu ? 28u : (a0) == 0x102c5d80u ? 29u : (a0) == 0x102c5d81u ? 30u : (a0) == 0x102c5d86u ? 31u : (a0) == 0x102c5d9eu ? 32u : (a0) == 0x102c5db2u ? 33u : (a0) == 0x102c5db7u ? 34u : (a0) == 0x102c5dbdu ? 35u : (a0) == 0x102c5dc3u ? 36u : (a0) == 0x102c5dc8u ? 37u : (a0) == 0x102c5dc9u ? 38u : (a0) == 0x102c5dceu ? 39u : (a0) == 0x102c5dd3u ? 40u : (a0) == 0x102c5dd8u ? 41u : (a0) == 0x102c5e09u ? 42u : (a0) == 0x102c5e0eu ? 43u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_102be0d5_v589 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
