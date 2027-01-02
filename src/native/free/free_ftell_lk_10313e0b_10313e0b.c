/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10313e0b */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_ftell_lk_10313e0b_10313e0b.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_lseek_1031f0f0_1031f0f0.h"

uintptr_t free_ftell_lk_10313e0b(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_zf, uintptr_t *machine_ebx, struct o_10313e0b_9 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uint32_t l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_100013c0_t3 *t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    uintptr_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313e24;
        case 2:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313e27;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313e3a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313e44;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313e4c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313e5d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313e78;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313e7a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313e7e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313e83;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313e86;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313e89;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313e8e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313e99;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313ea1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313ea7;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313eaf;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313eb9;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313ec0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313ec8;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313eef;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313f03;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313f0b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313f0f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313f14;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313f17;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313f1a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313f20;
        case 29:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313f3a;
        case 30:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313f42;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313f47;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313f4a;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313f54;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313f56;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313f59;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313f5f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10313f67;
        default:
            break;
    }
    t1 = ((struct o_10313e0b_12 *)arg_0x4)->f_10;
    if (((int32_t)((struct o_10313e0b_12 *)arg_0x4)->f_4) >= 0)
    {
        esi = t1;
        edi = (uintptr_t)((struct o_10313e0b_12 *)arg_0x4);
        loc_10 = t1;
    }
    else
    {
        esi = t1;
        edi = (uintptr_t)((struct o_10313e0b_12 *)arg_0x4);
        loc_10 = t1;
    E_10313e24:;
        ((struct o_1001af60_v5 *)edi)->f_4 = 0u;
    }
E_10313e27:;
    *out_eax = in_eax;
    t2 = (XI_AT(-44) free_lseek_1031f0f0((void *)self, esi, 0u, 1u, (*out_edi), in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t3 = (uint32_t)(*out_edx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        edx = t3;
        goto L_10313e99;
    }
    eax = t2;
    edx = t3;
    loc_8 = t2;
E_10313e3a:;
    if (((uint32_t)((struct o_10313e0b_v277 *)edi)->f_c & 0x108u) != 0u)
    {
        ecx = ((struct o_10313e0b_v277 *)edi)->f_c;
        goto L_10313e4c;
    }
E_10313e44:;
    eax = (uint32_t)eax - (uint32_t)((struct o_100215c0_v83 *)edi)->f_4;
L_10313f67:;
E_10313f67:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10313e4c:;
E_10313e4c:;
    t4 = (uint32_t)((struct o_10313e0b_v286 *)edi)->f_0 - (uint32_t)((struct o_10313e0b_v286 *)edi)->f_8;
    if (((uint32_t)ecx & 3u) == 0u)
    {
        eax = ((struct o_10313e0b_v286 *)edi)->f_0;
        edx = ((struct o_10313e0b_v286 *)edi)->f_8;
        loc_c = t4;
        goto L_10313e89;
    }
    eax = ((struct o_10313e0b_v286 *)edi)->f_0;
    edx = ((struct o_10313e0b_v286 *)edi)->f_8;
    loc_c = t4;
E_10313e5d:;
    if (((*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)esi) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)esi & 0x1fu)].a_0[0].f_4_1 & 0x80u) != 0u)
    {
    E_10313e78:;
        ecx = edx;
    L_10313e7a:;
    E_10313e7a:;
        if ((uint32_t)ecx >= (uint32_t)eax)
        {
            goto L_10313ea1;
        }
    E_10313e7e:;
        if ((*((uint8_t *)ecx)) == 0xau)
        {
        E_10313e83:;
            loc_c = loc_c + 1u;
        }
    E_10313e86:;
        ecx = (uint32_t)ecx + 1u;
        goto L_10313e7a;
    }
L_10313ea1:;
E_10313ea1:;
    if (loc_8 != 0)
    {
    E_10313eaf:;
        if (((struct o_10313e0b_v304 *)edi)->f_c_1 & 1u)
        {
        E_10313eb9:;
            if (((struct o_100215c0_v83 *)edi)->f_4 != 0)
            {
                ecx = ((struct o_100215c0_v83 *)edi)->f_4;
            E_10313ec8:;
                t7 = ((uint32_t)eax + (uint32_t)ecx) - (uint32_t)edx;
                arg_0x4 = t7;
                if (((*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)esi) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)esi & 0x1fu)].a_0[0].f_4_1 & 0x80u) != 0u)
                {
                    eax = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)esi) >> 5u))) * XI_BY(4, 8)));
                    ebx = (uintptr_t)((r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)esi) >> 5u))) * XI_BY(4, 8)));
                    esi = ((uint32_t)esi & 0x1fu) * 0x24u;
                E_10313eef:;
                    *out_eax = eax;
                    t8 = (uint32_t)(XI_AT(-44) free_lseek_1031f0f0((void *)ecx, loc_10, 0u, 2u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
                    t9 = (uint32_t)(*out_ecx);
                    t10 = (uint32_t)(*out_edx);
                    if (t8 != loc_8)
                    {
                        eax = t8;
                        ecx = t9;
                        edx = t10;
                    E_10313f20:;
                        (XI_AT(-44) free_lseek_1031f0f0((void *)ecx, loc_10, loc_8, 0u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
                        t11 = (uint32_t)(*out_edx);
                        if ((uint32_t)arg_0x4 > 0x200u)
                        {
                            edx = t11;
                            goto L_10313f47;
                        }
                        edx = t11;
                    E_10313f3a:;
                        if (((uint32_t)((struct o_10313e0b_v277 *)edi)->f_c & 8u) == 0u)
                        {
                            goto L_10313f47;
                        }
                        ecx = ((struct o_10313e0b_v277 *)edi)->f_c;
                    E_10313f42:;
                        if ((((uint32_t)ecx >> 8u) & 4u) == 0u)
                        {
                            eax = 0x200u;
                            goto L_10313f4a;
                        }
                    L_10313f47:;
                    E_10313f47:;
                        eax = ((struct o_10313e0b_v348 *)edi)->f_18;
                    L_10313f4a:;
                    E_10313f4a:;
                        arg_0x4 = eax;
                        zf = ((*(uint8_t *)(esi + ((uintptr_t *)ebx)[0] + 4)) & 4u) == 0u;
                    }
                    else
                    {
                        edx = t10;
                    E_10313f03:;
                        eax = ((struct o_10313e0b_v353 *)edi)->f_8;
                        ecx = (uintptr_t)(((unsigned char *)(((struct o_10313e0b_v353 *)edi)->f_8) + ((int32_t)((uint32_t)arg_0x4))));
                    L_10313f0b:;
                    E_10313f0b:;
                        if ((uint32_t)eax >= (uint32_t)ecx)
                        {
                            goto L_10313f1a;
                        }
                    E_10313f0f:;
                        if ((*((uint8_t *)eax)) == 0xau)
                        {
                        E_10313f14:;
                            arg_0x4 = (uint32_t)arg_0x4 + 1u;
                        }
                    E_10313f17:;
                        eax = (uint32_t)eax + 1u;
                        goto L_10313f0b;
                    }
                L_10313f54:;
                E_10313f54:;
                    if (!zf)
                    {
                    E_10313f56:;
                        arg_0x4 = (uint32_t)arg_0x4 + 1u;
                    }
                }
            E_10313f59:;
                t12 = (uint32_t)loc_8 - (uint32_t)arg_0x4;
                loc_8 = t12;
            }
            else
            {
                ecx = ((struct o_100215c0_v83 *)edi)->f_4;
            E_10313ec0:;
                loc_c = loc_c & (uint32_t)ecx;
            }
        }
    E_10313f5f:;
        eax = (uint32_t)loc_8 + loc_c;
    }
    else
    {
    E_10313ea7:;
        eax = loc_c;
    }
    goto L_10313f67;
L_10313e89:;
E_10313e89:;
    if (((uint32_t)ecx & 0x80u) != 0u)
    {
        goto L_10313ea1;
    }
E_10313e8e:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t5 = ((XI_AT(-32) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t6 = (uint32_t)(*out_edx);
    t5->f_0 = 0x16u;
    eax = (uintptr_t)t5;
    edx = t6;
L_10313e99:;
E_10313e99:;
    eax = 0xffffffffu;
    goto L_10313f67;
L_10313f1a:;
E_10313f1a:;
    zf = (((struct o_10313e0b_v385 *)edi)->f_d_1 & 0x20u) == 0u;
    goto L_10313f54;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ftell_lk_10313e0b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) free_ftell_lk_10313e0b(((a0) == 0x10313e24u ? 1u : (a0) == 0x10313e27u ? 2u : (a0) == 0x10313e3au ? 3u : (a0) == 0x10313e44u ? 4u : (a0) == 0x10313e4cu ? 5u : (a0) == 0x10313e5du ? 6u : (a0) == 0x10313e78u ? 7u : (a0) == 0x10313e7au ? 8u : (a0) == 0x10313e7eu ? 9u : (a0) == 0x10313e83u ? 10u : (a0) == 0x10313e86u ? 11u : (a0) == 0x10313e89u ? 12u : (a0) == 0x10313e8eu ? 13u : (a0) == 0x10313e99u ? 14u : (a0) == 0x10313ea1u ? 15u : (a0) == 0x10313ea7u ? 16u : (a0) == 0x10313eafu ? 17u : (a0) == 0x10313eb9u ? 18u : (a0) == 0x10313ec0u ? 19u : (a0) == 0x10313ec8u ? 20u : (a0) == 0x10313eefu ? 21u : (a0) == 0x10313f03u ? 22u : (a0) == 0x10313f0bu ? 23u : (a0) == 0x10313f0fu ? 24u : (a0) == 0x10313f14u ? 25u : (a0) == 0x10313f17u ? 26u : (a0) == 0x10313f1au ? 27u : (a0) == 0x10313f20u ? 28u : (a0) == 0x10313f3au ? 29u : (a0) == 0x10313f42u ? 30u : (a0) == 0x10313f47u ? 31u : (a0) == 0x10313f4au ? 32u : (a0) == 0x10313f54u ? 33u : (a0) == 0x10313f56u ? 34u : (a0) == 0x10313f59u ? 35u : (a0) == 0x10313f5fu ? 36u : (a0) == 0x10313f67u ? 37u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (struct o_10313e0b_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
