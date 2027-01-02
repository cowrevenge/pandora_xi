/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f7138 */
#define XI_TYPED
#include "D3DX_inflate_102f7138.h"
#include "D3DX_inflate_blocks_103085d2.h"
#include "D3DX_inflate_blocks_reset_103084da.h"

uintptr_t D3DX_inflate(uint32_t pnx_entry, uintptr_t self, struct o_102f7138_2 *arg1, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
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
    uint32_t loc_14;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint8_t *t15;
    uintptr_t t16;
    uint8_t *t17;
    uintptr_t t18;
    uint8_t *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint8_t *t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_102f6fbf_v16 *t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint8_t *t33;
    uintptr_t t34;
    uint8_t *t35;
    uintptr_t t36;
    uint8_t *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_102f6fbf_v16 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f714a;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7155;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f715d;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7167;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7169;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7175;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f717c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7187;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f71ab;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f71b9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f71c7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f71d5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f71db;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f71e6;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f720d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7222;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f722f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f723d;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7254;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7265;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7269;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f726b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7274;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7292;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f729d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f72a3;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f72ae;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f72d0;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f72db;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f72fd;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7304;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7326;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f732d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7352;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f735b;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7365;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7368;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7372;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7374;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7375;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f737a;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f737e;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7387;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f738e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f73b0;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f73b7;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f73d9;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f73e0;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7402;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f740d;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7437;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f744f;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7458;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f7460;
        default:
            break;
    }
    if (arg1 == 0)
    {
        edx = in_edx;
        goto L_102f7372;
    }
E_102f714a:;
    if (arg1->f_1c == 0)
    {
        edx = in_edx;
        goto L_102f7372;
    }
    eax = arg1->f_1c;
E_102f7155:;
    if (arg1->f_0 == 0)
    {
        edx = in_edx;
        goto L_102f7372;
    }
E_102f715d:;
    if (arg_0x8 != 4u)
    {
        ebx = 0u;
    }
    else
    {
    E_102f7167:;
        ebx = 0xfffffffbu;
    }
E_102f7169:;
    arg_0x8 = ebx;
    ecx = self;
    edx = in_edx;
    edi = 0xfffffffbu;
L_102f7368:;
E_102f7368:;
    if ((uint32_t)(*((uintptr_t *)eax)) <= 0xdu)
    {
        eax = *((uintptr_t *)eax);
        goto L_102f7175;
    }
L_102f7372:;
E_102f7372:;
    loc_14 = 0xfffffffeu;
L_102f7374:;
E_102f7374:;
    eax = loc_14;
L_102f7375:;
E_102f7375:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_102f7175:;
E_102f7175:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_102f717c;
        case 1:
            goto L_102f71db;
        case 7:
            goto L_102f723d;
        case 8:
            goto L_102f72a3;
        case 9:
            goto L_102f72d0;
        case 10:
            goto L_102f72fd;
        case 11:
            goto L_102f7326;
        case 2:
            goto L_102f7387;
        case 3:
            goto L_102f73b0;
        case 4:
            goto L_102f73d9;
        case 5:
            goto L_102f7402;
        case 6:
            goto L_102f7437;
        case 12:
            goto L_102f7458;
        case 13:
            goto L_102f7460;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102f717c:;
E_102f717c:;
    if (arg1->f_4 == 0)
    {
        goto L_102f737a;
    }
    eax = arg1->f_4;
E_102f7187:;
    t21 = arg1->f_1c;
    arg1->f_8 = (uint32_t)(arg1->f_8 + 1u);
    arg1->f_4 = (uint32_t)((uint32_t)eax - 1u);
    ((struct o_102f7138_t32 *)t21)->f_4 = (uint32_t)(*arg1->f_0);
    t22 = arg1->f_1c;
    t23 = ((struct o_102f7138_t32 *)arg1->f_1c)->f_4;
    arg1->f_0 = arg1->f_0 + (1);
    if (((uint32_t)t23 & 0xfu) == 8u)
    {
        eax = t22;
        edi = ebx;
        goto L_102f71b9;
    }
    eax = t22;
    ecx = ((uint32_t)t23 & 0xffffff00u) | ((uint32_t)t23 & 0xfu);
    edi = ebx;
E_102f71ab:;
    ((struct o_10004ed0_0 *)eax)->f_0 = 0xdu;
    arg1->f_18 = (uintptr_t)(&g_103488dc);
L_102f735b:;
E_102f735b:;
    ((struct o_102f7138_t32 *)arg1->f_1c)->f_4 = 5u;
L_102f7365:;
E_102f7365:;
    eax = arg1->f_1c;
    goto L_102f7368;
L_102f71b9:;
E_102f71b9:;
    if ((((uint32_t)((struct o_102f7138_v309 *)eax)->f_4 >> 4u) + 8u) <= ((struct o_102f7138_v309 *)eax)->f_10)
    {
        goto L_102f71d5;
    }
    ecx = ((uint32_t)((struct o_102f7138_v309 *)eax)->f_4 >> 4u) + 8u;
E_102f71c7:;
    ((struct o_10004ed0_0 *)eax)->f_0 = 0xdu;
    arg1->f_18 = (uintptr_t)(&g_103488c8);
    goto L_102f735b;
L_102f71d5:;
E_102f71d5:;
    ((struct o_10004ed0_0 *)eax)->f_0 = 1u;
L_102f71db:;
E_102f71db:;
    if (arg1->f_4 == 0)
    {
        goto L_102f737a;
    }
    eax = arg1->f_4;
E_102f71e6:;
    t24 = arg1->f_1c;
    arg1->f_8 = (uint32_t)(arg1->f_8 + 1u);
    arg1->f_4 = (uint32_t)((uint32_t)eax - 1u);
    t25 = arg1->f_0 + (1);
    t26 = *arg1->f_0;
    arg1->f_0 = t25;
    t27 = xi_divu((uint32_t)t26 + ((uint32_t)((struct o_102f7138_t32 *)t24)->f_4 * 0x100u), 0x1fu);
    t28 = xi_modu((uint32_t)t26 + ((uint32_t)((struct o_102f7138_t32 *)t24)->f_4 * 0x100u), 0x1fu);
    if (t28 == 0)
    {
        ecx = t24;
        edx = t28;
        edi = ebx;
        ebx = t26;
        goto L_102f7222;
    }
    ecx = t24;
    edx = t28;
    edi = ebx;
E_102f720d:;
    t29 = arg_0x8;
    ((struct o_10004ed0_0 *)ecx)->f_0 = 0xdu;
    arg1->f_18 = (uintptr_t)(&g_103488b0);
    ebx = t29;
    goto L_102f735b;
L_102f7222:;
E_102f7222:;
    if (((uint32_t)ebx & 0x20u) != 0u)
    {
        ebx = arg_0x8;
        goto L_102f737e;
    }
    ebx = arg_0x8;
E_102f722f:;
    ((struct o_10004ed0_0 *)ecx)->f_0 = 7u;
    goto L_102f7365;
L_102f723d:;
E_102f723d:;
    t3 = ((struct o_102f7138_t32 *)arg1->f_1c)->f_14;
    *out_eax = arg1->f_1c;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = arg1->f_1c;
    {
        l_10.f_0 = in_edi;
        t5 = ((XI_AT(-32) D3DX_inflate_blocks(0u, (struct o_103085d2_1 *)arg1, 0u, 0u, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), 0u, 0u, 0u, 0u, (uint32_t)(*out_ebx), (*out_edi), (uint32_t)(*out_esi), (uintptr_t)t3, edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 != 0xfffffffdu)
    {
        edx = t7;
        edi = t5;
        goto L_102f7265;
    }
    ecx = t6;
    edx = t7;
    edi = t5;
E_102f7254:;
    ((struct o_102f7138_t32 *)arg1->f_1c)->f_0 = 0xdu;
    ((struct o_102f7138_t32 *)arg1->f_1c)->f_4 = 0u;
    goto L_102f7365;
L_102f7265:;
E_102f7265:;
    if (edi == 0)
    {
    E_102f7269:;
        edi = ebx;
    }
E_102f726b:;
    if (edi != 1u)
    {
        goto L_102f737a;
    }
E_102f7274:;
    t8 = arg1->f_1c + 4u;
    t9 = ((struct o_102f7138_t32 *)arg1->f_1c)->f_14;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-32) D3DX_inflate_blocks_reset(0u, (void *)t8, (struct o_103084da_2 *)t9, (struct o_103084da_3 *)arg1, (uintptr_t *)t8, (uint32_t)(*out_ebx), (*out_edi), edx, (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((struct o_102f7138_t32 *)arg1->f_1c)->f_c == 0u)
    {
        eax = arg1->f_1c;
        edx = t11;
        edi = ebx;
        goto L_102f729d;
    }
    eax = arg1->f_1c;
    ecx = t10;
    edx = t11;
    edi = ebx;
E_102f7292:;
    ((struct o_10004ed0_0 *)eax)->f_0 = 0xcu;
    goto L_102f7365;
L_102f729d:;
E_102f729d:;
    ((struct o_10004ed0_0 *)eax)->f_0 = 8u;
L_102f72a3:;
E_102f72a3:;
    if (arg1->f_4 == 0)
    {
        goto L_102f737a;
    }
    eax = arg1->f_4;
E_102f72ae:;
    t12 = arg1->f_1c;
    arg1->f_8 = (uint32_t)(arg1->f_8 + 1u);
    arg1->f_4 = (uint32_t)((uint32_t)eax - 1u);
    t13 = ((uint32_t)(*arg1->f_0)) << 0x18u;
    ((struct o_102f7138_t32 *)t12)->f_8 = t13;
    t14 = arg1->f_1c;
    arg1->f_0 = arg1->f_0 + (1);
    ((struct o_102f7138_t32 *)t14)->f_0 = 9u;
    edi = ebx;
L_102f72d0:;
E_102f72d0:;
    if (arg1->f_4 == 0)
    {
        goto L_102f737a;
    }
    eax = arg1->f_4;
E_102f72db:;
    t15 = arg1->f_0;
    arg1->f_8 = (uint32_t)(arg1->f_8 + 1u);
    arg1->f_4 = (uint32_t)((uint32_t)eax - 1u);
    ((struct o_102f7138_t32 *)arg1->f_1c)->f_8 = (uint32_t)((((uint32_t)(*t15)) << 0x10u) + ((struct o_102f7138_t32 *)arg1->f_1c)->f_8);
    t16 = arg1->f_1c;
    arg1->f_0 = arg1->f_0 + (1);
    ((struct o_102f7138_t32 *)t16)->f_0 = 0xau;
    edi = ebx;
L_102f72fd:;
E_102f72fd:;
    if (arg1->f_4 == 0)
    {
        goto L_102f737a;
    }
    eax = arg1->f_4;
E_102f7304:;
    t17 = arg1->f_0;
    arg1->f_8 = (uint32_t)(arg1->f_8 + 1u);
    arg1->f_4 = (uint32_t)((uint32_t)eax - 1u);
    ((struct o_102f7138_t32 *)arg1->f_1c)->f_8 = (uint32_t)(((*t17) * 0x100u) + ((struct o_102f7138_t32 *)arg1->f_1c)->f_8);
    t18 = arg1->f_1c;
    arg1->f_0 = arg1->f_0 + (1);
    ((struct o_102f7138_t32 *)t18)->f_0 = 0xbu;
    edi = ebx;
L_102f7326:;
E_102f7326:;
    if (arg1->f_4 == 0)
    {
        goto L_102f737a;
    }
    eax = arg1->f_4;
E_102f732d:;
    t19 = arg1->f_0;
    arg1->f_8 = (uint32_t)(arg1->f_8 + 1u);
    arg1->f_4 = (uint32_t)((uint32_t)eax - 1u);
    ((struct o_102f7138_t32 *)arg1->f_1c)->f_8 = (uint32_t)((*t19) + ((struct o_102f7138_t32 *)arg1->f_1c)->f_8);
    t20 = arg1->f_1c;
    arg1->f_0 = arg1->f_0 + (1);
    if (((struct o_102f7138_t32 *)t20)->f_4 == ((struct o_102f7138_t32 *)t20)->f_8)
    {
        goto L_102f744f;
    }
    eax = t20;
    ecx = ((struct o_102f7138_t32 *)t20)->f_4;
    edi = ebx;
E_102f7352:;
    ((struct o_10004ed0_0 *)eax)->f_0 = 0xdu;
    arg1->f_18 = (uintptr_t)(&g_10348898);
    goto L_102f735b;
L_102f737a:;
E_102f737a:;
    eax = edi;
    goto L_102f7375;
L_102f737e:;
E_102f737e:;
    ((struct o_102f7138_t32 *)arg1->f_1c)->f_0 = 2u;
L_102f7387:;
E_102f7387:;
    if (arg1->f_4 == 0)
    {
        goto L_102f737a;
    }
    eax = arg1->f_4;
E_102f738e:;
    t30 = arg1->f_1c;
    arg1->f_8 = (uint32_t)(arg1->f_8 + 1u);
    arg1->f_4 = (uint32_t)((uint32_t)eax - 1u);
    t31 = ((uint32_t)(*arg1->f_0)) << 0x18u;
    ((struct o_102f7138_t32 *)t30)->f_8 = t31;
    t32 = arg1->f_1c;
    arg1->f_0 = arg1->f_0 + (1);
    ((struct o_102f7138_t32 *)t32)->f_0 = 3u;
    edi = ebx;
L_102f73b0:;
E_102f73b0:;
    if (arg1->f_4 == 0)
    {
        goto L_102f737a;
    }
    eax = arg1->f_4;
E_102f73b7:;
    t33 = arg1->f_0;
    arg1->f_8 = (uint32_t)(arg1->f_8 + 1u);
    arg1->f_4 = (uint32_t)((uint32_t)eax - 1u);
    ((struct o_102f7138_t32 *)arg1->f_1c)->f_8 = (uint32_t)((((uint32_t)(*t33)) << 0x10u) + ((struct o_102f7138_t32 *)arg1->f_1c)->f_8);
    t34 = arg1->f_1c;
    arg1->f_0 = arg1->f_0 + (1);
    ((struct o_102f7138_t32 *)t34)->f_0 = 4u;
    edi = ebx;
L_102f73d9:;
E_102f73d9:;
    if (arg1->f_4 == 0)
    {
        goto L_102f737a;
    }
    eax = arg1->f_4;
E_102f73e0:;
    t35 = arg1->f_0;
    arg1->f_8 = (uint32_t)(arg1->f_8 + 1u);
    arg1->f_4 = (uint32_t)((uint32_t)eax - 1u);
    ((struct o_102f7138_t32 *)arg1->f_1c)->f_8 = (uint32_t)(((*t35) * 0x100u) + ((struct o_102f7138_t32 *)arg1->f_1c)->f_8);
    t36 = arg1->f_1c;
    arg1->f_0 = arg1->f_0 + (1);
    ((struct o_102f7138_t32 *)t36)->f_0 = 5u;
    edi = ebx;
L_102f7402:;
E_102f7402:;
    if (arg1->f_4 == 0)
    {
        goto L_102f737a;
    }
    eax = arg1->f_4;
E_102f740d:;
    t37 = arg1->f_0;
    arg1->f_8 = (uint32_t)(arg1->f_8 + 1u);
    arg1->f_4 = (uint32_t)((uint32_t)eax - 1u);
    ((struct o_102f7138_t32 *)arg1->f_1c)->f_8 = (uint32_t)((*t37) + ((struct o_102f7138_t32 *)arg1->f_1c)->f_8);
    t38 = arg1->f_1c;
    arg1->f_0 = arg1->f_0 + (1);
    t39 = ((struct o_102f7138_t32 *)t38)->f_8;
    arg1->f_30 = t39;
    ((struct o_102f7138_t32 *)t38)->f_0 = 6u;
    loc_14 = 2u;
    goto L_102f7374;
L_102f7437:;
E_102f7437:;
    ((struct o_102f7138_t32 *)arg1->f_1c)->f_0 = 0xdu;
    t2 = arg1->f_1c;
    arg1->f_18 = (uintptr_t)(&g_10348888);
    ((struct o_102f7138_t32 *)t2)->f_4 = 0u;
    goto L_102f7372;
L_102f744f:;
E_102f744f:;
    ((struct o_102f7138_t32 *)arg1->f_1c)->f_0 = 0xcu;
L_102f7458:;
E_102f7458:;
    eax = 1u;
    goto L_102f7375;
L_102f7460:;
E_102f7460:;
    loc_14 = 0xfffffffdu;
    goto L_102f7374;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) D3DX_inflate(((a0) == 0x102f714au ? 1u : (a0) == 0x102f7155u ? 2u : (a0) == 0x102f715du ? 3u : (a0) == 0x102f7167u ? 4u : (a0) == 0x102f7169u ? 5u : (a0) == 0x102f7175u ? 6u : (a0) == 0x102f717cu ? 7u : (a0) == 0x102f7187u ? 8u : (a0) == 0x102f71abu ? 9u : (a0) == 0x102f71b9u ? 10u : (a0) == 0x102f71c7u ? 11u : (a0) == 0x102f71d5u ? 12u : (a0) == 0x102f71dbu ? 13u : (a0) == 0x102f71e6u ? 14u : (a0) == 0x102f720du ? 15u : (a0) == 0x102f7222u ? 16u : (a0) == 0x102f722fu ? 17u : (a0) == 0x102f723du ? 18u : (a0) == 0x102f7254u ? 19u : (a0) == 0x102f7265u ? 20u : (a0) == 0x102f7269u ? 21u : (a0) == 0x102f726bu ? 22u : (a0) == 0x102f7274u ? 23u : (a0) == 0x102f7292u ? 24u : (a0) == 0x102f729du ? 25u : (a0) == 0x102f72a3u ? 26u : (a0) == 0x102f72aeu ? 27u : (a0) == 0x102f72d0u ? 28u : (a0) == 0x102f72dbu ? 29u : (a0) == 0x102f72fdu ? 30u : (a0) == 0x102f7304u ? 31u : (a0) == 0x102f7326u ? 32u : (a0) == 0x102f732du ? 33u : (a0) == 0x102f7352u ? 34u : (a0) == 0x102f735bu ? 35u : (a0) == 0x102f7365u ? 36u : (a0) == 0x102f7368u ? 37u : (a0) == 0x102f7372u ? 38u : (a0) == 0x102f7374u ? 39u : (a0) == 0x102f7375u ? 40u : (a0) == 0x102f737au ? 41u : (a0) == 0x102f737eu ? 42u : (a0) == 0x102f7387u ? 43u : (a0) == 0x102f738eu ? 44u : (a0) == 0x102f73b0u ? 45u : (a0) == 0x102f73b7u ? 46u : (a0) == 0x102f73d9u ? 47u : (a0) == 0x102f73e0u ? 48u : (a0) == 0x102f7402u ? 49u : (a0) == 0x102f740du ? 50u : (a0) == 0x102f7437u ? 51u : (a0) == 0x102f744fu ? 52u : (a0) == 0x102f7458u ? 53u : (a0) == 0x102f7460u ? 54u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102f7138_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
