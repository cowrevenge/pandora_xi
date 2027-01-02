/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102560b0 */
#define XI_TYPED
#include "std_do_std_do_std_Xran_c_102560b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "std_do_std_Xran_c_10255f70.h"

void std_do_std_do_std_Xran_c(uint32_t pnx_entry, void *self, struct o_102560b0_2 *arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    int64_t q3;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uint32_t t4;
    uintptr_t t5;
    struct o_102560b0_v223 *t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_102560b0_v223 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_102560bd;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102560d4;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102560dc;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102560e7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102560eb;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256103;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256109;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1025610b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256133;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256137;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1025613f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256149;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256160;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256164;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1025616c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256170;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256172;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1025618f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256193;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256197;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102561a1;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102561b4;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102561b8;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102561c0;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102561c4;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102561c6;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102561e0;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102561e4;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102561ee;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102561f8;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256202;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256223;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_10256227;
        default:
            break;
    }
E_102560b0:;
    if (arg_0x8 == 0)
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
        ecx = arg_0x8;
    E_102560bd:;
        t1 = (uint32_t)arg_0x4 + 0x24u;
        t2 = arg_0x4;
        arg_0x8 = t1;
        eax = t2;
        edx = t1;
        loc_4 = ecx;
    L_102560d4:;
    E_102560d4:;
        if (eax != 0)
        {
        E_102560dc:;
            *((uint8_t *)eax) = (uint8_t)arg3->f_0;
            if (arg3->f_4 != 0)
            {
                eax = arg3->f_4;
            E_102560eb:;
                q3 = (int64_t)cow_muls(0x92492493u, arg3->f_8 - (uint32_t)eax);
                t4 = (uint32_t)(((int32_t)((cow_qhi(q3) + arg3->f_8) - (uint32_t)eax)) >> 4u);
                edx = t4 + (t4 >> 0x1fu);
            }
            else
            {
            E_102560e7:;
                edx = 0u;
            }
        E_10256103:;
            if (((int32_t)edx) >= 0)
            {
                eax = edx;
            }
            else
            {
            E_10256109:;
                eax = 0u;
            }
        E_1025610b:;
            *out_eax = eax;
            t5 = (XI_AT(-28) Allocator_Generic(XI_ROOM((uint32_t)eax * 0x1cu), out_eax, out_ecx, out_edx));
            t6 = ((struct o_102560b0_v223 *)arg_0x8);
            t6[-8].f_0_4 = t5;
            if (arg3->f_4 == arg3->f_8)
            {
                eax = t5;
                edx = (uintptr_t)t6;
                edi = t5;
                goto L_10256149;
            }
            eax = t5;
            edx = (uintptr_t)t6;
            ebx = arg3->f_4;
            ebp = arg3->f_8;
            edi = t5;
        L_10256133:;
        E_10256133:;
            if (edi != 0)
            {
            E_10256137:;
                *out_edi = (uintptr_t)((struct o_102546a0_16 *)edi);
                *out_edx = edx;
                t7 = (XI_AT(-28) std_do_std_Xran_c(0u, (struct o_10255f70_1 *)((struct o_102546a0_16 *)edi), (struct o_10255f70_2 *)((struct o_102560b0_v240 *)ebx), in_af, in_cf, in_df, ebp, (uintptr_t)((struct o_102560b0_v240 *)ebx), (uintptr_t)((struct o_102546a0_16 *)edi), (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, (struct o_10255f70_1 *)ebp, (uintptr_t)((struct o_102560b0_v240 *)ebx), (uintptr_t)((struct o_102546a0_16 *)edi), (struct o_10254760_v229 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
            }
        E_1025613f:;
            if ((uint32_t)ebx + 0x1cu != ebp)
            {
                ebx = (uint32_t)ebx + 0x1cu;
                edi = (uint32_t)edi + 0x1cu;
                goto L_10256133;
            }
            edi = (uint32_t)edi + 0x1cu;
        L_10256149:;
        E_10256149:;
            t9 = ((struct o_102560b0_v223 *)arg_0x8);
            t9[-7].f_0_4 = edi;
            t9[-6].f_0_4 = edi;
            t9[-5].f_0_1 = (uint8_t)arg3->f_10;
            if (arg3->f_14 != 0)
            {
                ecx = arg3->f_14;
                ebx = (uintptr_t)t9;
            E_10256164:;
                eax = (uint32_t)(((int32_t)((uint32_t)arg3->f_18 - (uint32_t)ecx)) >> 2u);
            }
            else
            {
                ebx = (uintptr_t)t9;
            E_10256160:;
                eax = 0u;
            }
        E_1025616c:;
            if (((int32_t)eax) < 0)
            {
            E_10256170:;
                eax = 0u;
            }
        E_10256172:;
            *out_eax = eax;
            t10 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM((uint32_t)eax * 4u), out_eax, out_ecx, out_edx));
            ((uint32_t *)ebx)[-4] = t10;
            if (arg3->f_14 == arg3->f_18)
            {
                eax = t10;
                edx = arg3->f_18;
                goto L_102561a1;
            }
            eax = t10;
            ecx = arg3->f_14;
            edx = arg3->f_18;
        L_1025618f:;
        E_1025618f:;
            if (eax != 0)
            {
            E_10256193:;
                ((struct o_100013c0_t3 *)eax)->f_0 = ((struct o_100013c0_t3 *)ecx)->f_0;
            }
        E_10256197:;
            if ((uint32_t)ecx + 4u != edx)
            {
                eax = (uint32_t)eax + 4u;
                ecx = (uint32_t)ecx + 4u;
                goto L_1025618f;
            }
            eax = (uint32_t)eax + 4u;
        L_102561a1:;
        E_102561a1:;
            ((struct o_102560b0_v223 *)ebx)[-3].f_0_4 = eax;
            ((struct o_102560b0_v223 *)ebx)[-2].f_0_4 = eax;
            t11 = arg3->f_20;
            ((struct o_102560b0_v223 *)ebx)[-1].f_0_1 = (uint8_t)((uint8_t)t11);
            if (arg3->f_24 != 0)
            {
                ecx = arg3->f_24;
                edx = ((uint32_t)edx & 0xffffff00u) | t11;
            E_102561b8:;
                eax = (uint32_t)(((int32_t)(arg3->f_28 - (uint32_t)ecx)) >> 3u);
            }
            else
            {
                ecx = arg3->f_24;
                edx = ((uint32_t)edx & 0xffffff00u) | t11;
            E_102561b4:;
                eax = 0u;
            }
        E_102561c0:;
            if (((int32_t)eax) < 0)
            {
            E_102561c4:;
                eax = 0u;
            }
        E_102561c6:;
            *out_eax = (uint32_t)eax << 3u;
            t12 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM((uint32_t)eax << 3u), out_eax, out_ecx, out_edx));
            ((struct o_100013c0_t3 *)ebx)->f_0 = t12;
            if (arg3->f_24 == arg3->f_28)
            {
                ecx = t12;
                goto L_102561f8;
            }
            eax = arg3->f_24;
            ecx = t12;
            edx = arg3->f_28;
        L_102561e0:;
        E_102561e0:;
            if (ecx != 0)
            {
            E_102561e4:;
                ((struct o_100033c0_v18 *)ecx)->f_0 = ((struct o_100033c0_v18 *)eax)->f_0;
                t13 = ((struct o_100033c0_v18 *)eax)->f_4;
                ((struct o_100033c0_v18 *)ecx)->f_4 = t13;
            }
        E_102561ee:;
            if ((uint32_t)eax + 8u != edx)
            {
                eax = (uint32_t)eax + 8u;
                ecx = (uint32_t)ecx + 8u;
                goto L_102561e0;
            }
            ecx = (uint32_t)ecx + 8u;
        L_102561f8:;
        E_102561f8:;
            t14 = arg_0x4;
            ((struct o_10067a30_1 *)ebx)->f_4 = ecx;
            ((struct o_10067a30_1 *)ebx)->f_8 = ecx;
            eax = t14;
        }
    E_10256202:;
        t15 = (uintptr_t)((struct o_102560b0_v223 *)arg_0x8);
        arg_0x4 = (uint32_t)((uint32_t)eax + 0x30u);
        arg_0x8 = (uint32_t)((uint32_t)t15 + 0x30u);
        if (loc_4 != 1u)
        {
            eax = (uint32_t)eax + 0x30u;
            ecx = (uint32_t)loc_4 - 1u;
            edx = (uint32_t)t15 + 0x30u;
            loc_4 = (uint32_t)loc_4 - 1u;
            goto L_102560d4;
        }
        loc_4 = (uint32_t)loc_4 - 1u;
    E_10256223:;
    }
E_10256227:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_do_std_do_std_Xran_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a18) std_do_std_do_std_Xran_c(((a0) == 0x102560bdu ? 1u : (a0) == 0x102560d4u ? 2u : (a0) == 0x102560dcu ? 3u : (a0) == 0x102560e7u ? 4u : (a0) == 0x102560ebu ? 5u : (a0) == 0x10256103u ? 6u : (a0) == 0x10256109u ? 7u : (a0) == 0x1025610bu ? 8u : (a0) == 0x10256133u ? 9u : (a0) == 0x10256137u ? 10u : (a0) == 0x1025613fu ? 11u : (a0) == 0x10256149u ? 12u : (a0) == 0x10256160u ? 13u : (a0) == 0x10256164u ? 14u : (a0) == 0x1025616cu ? 15u : (a0) == 0x10256170u ? 16u : (a0) == 0x10256172u ? 17u : (a0) == 0x1025618fu ? 18u : (a0) == 0x10256193u ? 19u : (a0) == 0x10256197u ? 20u : (a0) == 0x102561a1u ? 21u : (a0) == 0x102561b4u ? 22u : (a0) == 0x102561b8u ? 23u : (a0) == 0x102561c0u ? 24u : (a0) == 0x102561c4u ? 25u : (a0) == 0x102561c6u ? 26u : (a0) == 0x102561e0u ? 27u : (a0) == 0x102561e4u ? 28u : (a0) == 0x102561eeu ? 29u : (a0) == 0x102561f8u ? 30u : (a0) == 0x10256202u ? 31u : (a0) == 0x10256223u ? 32u : (a0) == 0x10256227u ? 33u : 0u), (void *)(uintptr_t)(a1), (struct o_102560b0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
