/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10325752 */
#define XI_TYPED
#include "free_store_winword_10325752_10325752.h"

/* not converted yet: free_expandtime_10325284 */
#ifdef XI_JUDGE32
#include "free_expandtime_10325284_10325284.h"
#define free_expandtime_10325284(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(free_expandtime_10325284)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
extern uintptr_t free_expandtime_10325284(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#endif
void free_store_winword_10325752(uint32_t pnx_entry, struct o_10325752_1 *arg5, struct o_10004a80_1 *arg2, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x7, uintptr_t arg_0xc, uint32_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    struct o_10001240_v247 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325765;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032576b;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325775;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325789;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325799;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103257a8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103257ae;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103257b7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103257c0;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103257c5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103257ca;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103257d3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103257e3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103257ee;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103257f9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325802;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325807;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032580c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032580f;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325812;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325815;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032581e;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325827;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325831;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032583a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032583f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325842;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325844;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032584e;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325857;
        case 31:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325868;
        case 32:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032586d;
        case 33:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032587e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325881;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325884;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032588d;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325892;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325894;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032589e;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103258a7;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103258ab;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103258bb;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103258c2;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103258cb;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103258d8;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103258de;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103258e5;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103258ea;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103258ed;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103258f0;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103258f7;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325900;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325909;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325913;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032591c;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325925;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032592e;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325937;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032593a;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325943;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325949;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325951;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032595a;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325963;
        case 65:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032596f;
        case 66:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325977;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032597d;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325982;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325987;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325999;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103259a0;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103259a9;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103259b3;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103259bb;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103259c1;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103259c6;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103259d6;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103259dd;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103259e6;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103259f3;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103259f8;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103259fb;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325a00;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325a0a;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325a10;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325a15;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325a18;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325a1d;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325a27;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325a2d;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325a32;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325a35;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325a3a;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325a44;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10325a48;
        default:
            break;
    }
    if ((*((uint8_t *)arg_0x4)) != 0u)
    {
        ebx = (uintptr_t)((uint8_t *)arg_0x4);
    E_10325765:;
        eax = in_eax;
        edx = in_edx;
        esi = arg_0xc;
        edi = arg_0x10;
    L_1032576b:;
    E_1032576b:;
        if (((struct o_10005a40_v6146 *)edi)->f_0 == 0)
        {
            goto L_10325802;
        }
    E_10325775:;
        g_109f82d8 = 0u;
        arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((struct o_10001240_v247 *)ebx)->f_0)) << 24);
        arg_0xc = (uintptr_t)(&((struct o_10001240_v247 *)ebx)->p_1);
        ecx = 0u;
        loc_8 = (uintptr_t)(&((struct o_10001240_v247 *)ebx)->p_1);
    L_10325789:;
    E_10325789:;
        t1 = ((struct o_10001240_v247 *)arg_0xc);
        t2 = (uint8_t)((uint32_t)arg_0x4 >> 24);
        arg_0xc = (uintptr_t)(&t1->p_1);
        if (t1->f_0 == ((uint8_t)t2))
        {
            ecx = (uint32_t)ecx + 1u;
            edx = ((uint32_t)edx & 0xffffff00u) | t2;
            goto L_10325789;
        }
        ecx = (uint32_t)ecx + 1u;
        edx = ((uint32_t)edx & 0xffffff00u) | t2;
    E_10325799:;
        arg_0xc = (uint32_t)arg_0xc - 1u;
        if (((int8_t)edx) > 100)
        {
            eax = (uint32_t)((int8_t)edx);
            goto L_1032591c;
        }
        eax = (uint32_t)((int8_t)edx);
        zf = ((uint32_t)((int8_t)edx)) == 0x64u;
    E_103257a8:;
        if (zf)
        {
            goto L_103258e5;
        }
    E_103257ae:;
        if (eax == 0x27u)
        {
            goto L_1032588d;
        }
    E_103257b7:;
        if (eax == 0x41u)
        {
            goto L_10325857;
        }
    E_103257c0:;
        if (eax == 0x48u)
        {
            goto L_1032583a;
        }
    E_103257c5:;
        if (eax == 0x4du)
        {
            goto L_10325807;
        }
    E_103257ca:;
        if (eax == 0x61u)
        {
            goto L_10325857;
        }
    L_103257d3:;
    E_103257d3:;
        if ((((struct o_1031d2b7_v3597 *)g_103d0030)->a_0[(uint8_t)edx].f_1_1 & 0x80u) == 0u)
        {
            ecx = g_103d0030;
        }
        else
        {
            ecx = g_103d0030;
        E_103257e3:;
            *((uint8_t *)(*((uintptr_t *)esi))) = (uint8_t)((uint8_t)edx);
            *((uintptr_t *)esi) = (*((uintptr_t *)esi)) + 1u;
            ((struct o_10005a40_v6146 *)edi)->f_0 = (uint32_t)((uint32_t)((struct o_10005a40_v6146 *)edi)->f_0 - 1u);
            ebx = loc_8;
        }
    E_103257ee:;
        t14 = *((uintptr_t *)esi);
        *((uint8_t *)t14) = (uint8_t)((struct o_10001240_v247 *)ebx)->f_0;
        *((uintptr_t *)esi) = (*((uintptr_t *)esi)) + 1u;
        ((struct o_10005a40_v6146 *)edi)->f_0 = (uint32_t)((uint32_t)((struct o_10005a40_v6146 *)edi)->f_0 - 1u);
        eax = t14;
        ebx = (uintptr_t)(&((struct o_10001240_v247 *)ebx)->p_1);
    L_103257f9:;
    E_103257f9:;
        if ((*((uint8_t *)ebx)) != 0u)
        {
            goto L_1032576b;
        }
    }
L_10325802:;
E_10325802:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10325807:;
E_10325807:;
    if (ecx == 1u)
    {
        eax = (uint32_t)ecx - 1u;
        goto L_10325827;
    }
    eax = (uint32_t)ecx - 1u;
E_1032580c:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10325831;
    }
    eax = (uint32_t)eax - 1u;
E_1032580f:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1032581e;
    }
    eax = (uint32_t)eax - 1u;
E_10325812:;
    if (eax != 1u)
    {
        goto L_103257d3;
    }
    eax = (uint32_t)eax - 1u;
E_10325815:;
    arg_0x10 = (arg_0x10 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x42u)) << 0);
L_10325a48:;
E_10325a48:;
    t15 = arg_0x10;
    *out_ebx = ebx;
    *out_eax = eax;
    t16 = ((uint32_t)free_expandtime_10325284(ecx, (uintptr_t)((struct o_10005a40_v6146 *)edi), (uintptr_t)arg5, t15, (uintptr_t)arg2, (uintptr_t)((uintptr_t *)esi), (*out_eax), ecx, edx, edx, out_edx, t15, (uintptr_t)arg2, (uintptr_t)((uintptr_t *)esi), (uintptr_t)((struct o_10005a40_v6146 *)edi), (uintptr_t)arg5));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
L_103259b3:;
E_103259b3:;
    ebx = arg_0xc;
    goto L_103257f9;
L_1032581e:;
E_1032581e:;
    arg_0x10 = (arg_0x10 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x62u)) << 0);
    goto L_10325a48;
L_10325827:;
E_10325827:;
    g_109f82d8 = 1u;
L_10325831:;
E_10325831:;
    arg_0x10 = (arg_0x10 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x6du)) << 0);
    goto L_10325a48;
L_1032583a:;
E_1032583a:;
    if (ecx == 1u)
    {
        eax = (uint32_t)ecx - 1u;
        goto L_10325844;
    }
    eax = (uint32_t)ecx - 1u;
E_1032583f:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1032584e;
    }
E_10325842:;
    goto L_103257d3;
L_10325844:;
E_10325844:;
    g_109f82d8 = 1u;
L_1032584e:;
E_1032584e:;
    arg_0x10 = (arg_0x10 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x48u)) << 0);
    goto L_10325a48;
L_10325857:;
E_10325857:;
    *out_ebx = ebx;
    *out_eax = eax;
    t3 = XI_CALL_AT(-12, (uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 4u, (uintptr_t)ebx, (uintptr_t)(&g_1034b404), (uintptr_t)in_edi, (uintptr_t)in_esi);
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        goto L_1032586d;
    }
    eax = t3;
    edx = t4;
E_10325868:;
    ecx = (uintptr_t)(&g_1034b404);
    ebx = (uint32_t)ebx + 5u;
L_10325881:;
E_10325881:;
    arg_0xc = (uint32_t)ebx;
L_10325884:;
E_10325884:;
    arg_0x10 = (arg_0x10 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x70u)) << 0);
    goto L_10325a48;
L_1032586d:;
E_1032586d:;
    *out_ebx = ebx;
    *out_eax = eax;
    t5 = XI_CALL_AT(-12, (uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(&g_1034b404), (uintptr_t)edx, 4u, (uintptr_t)ebx, (uintptr_t)(&g_1034b400), (uintptr_t)in_edi, (uintptr_t)in_esi);
    t6 = (*out_edx);
    if (t5 != 0)
    {
        eax = t5;
        ecx = (uintptr_t)(&g_1034b400);
        edx = t6;
        goto L_10325884;
    }
    eax = t5;
    edx = t6;
E_1032587e:;
    ecx = (uintptr_t)(&g_1034b400);
    ebx = (uint32_t)ebx + 3u;
    goto L_10325881;
L_1032588d:;
E_1032588d:;
    if (!((uint32_t)ecx & 1u))
    {
    E_103258de:;
        ebx = (uint32_t)ebx + (uint32_t)ecx;
    }
    else
    {
    E_10325892:;
        ebx = (uint32_t)ebx + (uint32_t)ecx;
    L_10325894:;
    E_10325894:;
        if ((*((uint8_t *)ebx)) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ebx));
            goto L_103257f9;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ebx));
    E_1032589e:;
        if (((struct o_10005a40_v6146 *)edi)->f_0 == 0)
        {
            goto L_103257f9;
        }
    E_103258a7:;
        if (((uint8_t)eax) == 0x27u)
        {
            goto L_103258d8;
        }
    E_103258ab:;
        if ((((struct o_1031d2b7_v3597 *)g_103d0030)->a_0[(uint8_t)eax].f_1_1 & 0x80u) == 0u)
        {
            ecx = (uint8_t)eax;
            edx = g_103d0030;
        }
        else
        {
            edx = g_103d0030;
        E_103258bb:;
            if ((uint32_t)((struct o_10005a40_v6146 *)edi)->f_0 <= 1u)
            {
                ecx = ((struct o_10005a40_v6146 *)edi)->f_0;
            }
            else
            {
            E_103258c2:;
                t7 = *((uintptr_t *)esi);
                *((uint8_t *)t7) = (uint8_t)((uint8_t)eax);
                *((uintptr_t *)esi) = (*((uintptr_t *)esi)) + 1u;
                ((struct o_10005a40_v6146 *)edi)->f_0 = (uint32_t)((uint32_t)((struct o_10005a40_v6146 *)edi)->f_0 - 1u);
                ecx = t7;
                ebx = (uint32_t)ebx + 1u;
            }
        }
    E_103258cb:;
        t8 = *((uintptr_t *)esi);
        *((uint8_t *)t8) = (uint8_t)((struct o_10001240_v247 *)ebx)->f_0;
        *((uintptr_t *)esi) = (*((uintptr_t *)esi)) + 1u;
        ((struct o_10005a40_v6146 *)edi)->f_0 = (uint32_t)((uint32_t)((struct o_10005a40_v6146 *)edi)->f_0 - 1u);
        eax = t8;
        ebx = (uintptr_t)(&((struct o_10001240_v247 *)ebx)->p_1);
        goto L_10325894;
    }
    goto L_103257f9;
L_103258d8:;
E_103258d8:;
    ebx = (uint32_t)ebx + 1u;
    goto L_103257f9;
L_103258e5:;
E_103258e5:;
    if (ecx == 1u)
    {
        eax = (uint32_t)ecx - 1u;
        goto L_10325909;
    }
    eax = (uint32_t)ecx - 1u;
E_103258ea:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10325913;
    }
    eax = (uint32_t)eax - 1u;
E_103258ed:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10325900;
    }
    eax = (uint32_t)eax - 1u;
E_103258f0:;
    if (eax != 1u)
    {
        goto L_103257d3;
    }
    eax = (uint32_t)eax - 1u;
E_103258f7:;
    arg_0x10 = (arg_0x10 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x41u)) << 0);
    goto L_10325a48;
L_10325900:;
E_10325900:;
    arg_0x10 = (arg_0x10 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x61u)) << 0);
    goto L_10325a48;
L_10325909:;
E_10325909:;
    g_109f82d8 = 1u;
L_10325913:;
E_10325913:;
    arg_0x10 = (arg_0x10 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x64u)) << 0);
    goto L_10325a48;
L_1032591c:;
E_1032591c:;
    if (eax == 0x68u)
    {
        goto L_10325a2d;
    }
    eax = (uint32_t)eax - 0x68u;
E_10325925:;
    if (eax == 5u)
    {
        goto L_10325a10;
    }
    eax = (uint32_t)eax - 5u;
E_1032592e:;
    if (eax == 6u)
    {
        goto L_103259f3;
    }
    eax = (uint32_t)eax - 6u;
E_10325937:;
    if (eax == 1u)
    {
        goto L_10325963;
    }
    eax = (uint32_t)eax - 1u;
E_1032593a:;
    if (eax != 5u)
    {
        goto L_103257d3;
    }
E_10325943:;
    if (ecx == 2u)
    {
        eax = (uint32_t)ecx - 2u;
        goto L_1032595a;
    }
    eax = (uint32_t)ecx - 2u;
E_10325949:;
    if (eax != 2u)
    {
        goto L_103257d3;
    }
    eax = (uint32_t)eax - 2u;
E_10325951:;
    arg_0x10 = (arg_0x10 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x59u)) << 0);
    goto L_10325a48;
L_1032595a:;
E_1032595a:;
    arg_0x10 = (arg_0x10 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x79u)) << 0);
    goto L_10325a48;
L_10325963:;
E_10325963:;
    if (((int32_t)arg2->f_8) > 11)
    {
    E_10325977:;
        eax = arg5->f_9c;
    }
    else
    {
    E_1032596f:;
        eax = arg5->f_98;
    }
E_1032597d:;
    if (ecx != 1u)
    {
        goto L_103259bb;
    }
E_10325982:;
    if (((struct o_10005a40_v6146 *)edi)->f_0 == 0)
    {
        goto L_103259bb;
    }
E_10325987:;
    if ((((struct o_1031d2b7_v3597 *)g_103d0030)->a_0[*((uint8_t *)eax)].f_1_1 & 0x80u) == 0u)
    {
        edx = *((uint8_t *)eax);
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    E_10325999:;
        if ((uint32_t)((struct o_10005a40_v6146 *)edi)->f_0 <= 1u)
        {
            edx = ((struct o_10005a40_v6146 *)edi)->f_0;
        }
        else
        {
        E_103259a0:;
            t9 = *((uintptr_t *)esi);
            *((uint8_t *)t9) = (uint8_t)((uint8_t)ecx);
            *((uintptr_t *)esi) = (*((uintptr_t *)esi)) + 1u;
            ((struct o_10005a40_v6146 *)edi)->f_0 = (uint32_t)((uint32_t)((struct o_10005a40_v6146 *)edi)->f_0 - 1u);
            eax = (uint32_t)eax + 1u;
            edx = t9;
        }
    }
E_103259a9:;
    t10 = *((uint8_t *)eax);
    *((uint8_t *)(*((uintptr_t *)esi))) = (uint8_t)((uint8_t)t10);
    *((uintptr_t *)esi) = (*((uintptr_t *)esi)) + 1u;
    ((struct o_10005a40_v6146 *)edi)->f_0 = (uint32_t)((uint32_t)((struct o_10005a40_v6146 *)edi)->f_0 - 1u);
    eax = ((uint32_t)eax & 0xffffff00u) | t10;
    goto L_103259b3;
L_103259bb:;
E_103259bb:;
    if ((*((uint8_t *)eax)) == 0u)
    {
        goto L_103259b3;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
E_103259c1:;
    if (((struct o_10005a40_v6146 *)edi)->f_0 == 0)
    {
        goto L_103259b3;
    }
E_103259c6:;
    if ((((struct o_1031d2b7_v3597 *)g_103d0030)->a_0[(uint8_t)ecx].f_1_1 & 0x80u) == 0u)
    {
        edx = (uint8_t)ecx;
    }
    else
    {
    E_103259d6:;
        if ((uint32_t)((struct o_10005a40_v6146 *)edi)->f_0 <= 1u)
        {
            edx = ((struct o_10005a40_v6146 *)edi)->f_0;
        }
        else
        {
        E_103259dd:;
            t11 = *((uintptr_t *)esi);
            *((uint8_t *)t11) = (uint8_t)((uint8_t)ecx);
            *((uintptr_t *)esi) = (*((uintptr_t *)esi)) + 1u;
            ((struct o_10005a40_v6146 *)edi)->f_0 = (uint32_t)((uint32_t)((struct o_10005a40_v6146 *)edi)->f_0 - 1u);
            eax = (uint32_t)eax + 1u;
            edx = t11;
        }
    }
E_103259e6:;
    t12 = *((uintptr_t *)esi);
    t13 = ((struct o_10001240_v247 *)eax)->f_0;
    *((uint8_t *)t12) = (uint8_t)((uint8_t)t13);
    *((uintptr_t *)esi) = (*((uintptr_t *)esi)) + 1u;
    ((struct o_10005a40_v6146 *)edi)->f_0 = (uint32_t)((uint32_t)((struct o_10005a40_v6146 *)edi)->f_0 - 1u);
    eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
    ecx = t12;
    edx = ((uint32_t)edx & 0xffffff00u) | t13;
    goto L_103259bb;
L_103259f3:;
E_103259f3:;
    if (ecx == 1u)
    {
        eax = (uint32_t)ecx - 1u;
        goto L_10325a00;
    }
    eax = (uint32_t)ecx - 1u;
E_103259f8:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10325a0a;
    }
E_103259fb:;
    goto L_103257d3;
L_10325a00:;
E_10325a00:;
    g_109f82d8 = 1u;
L_10325a0a:;
E_10325a0a:;
    arg_0x10 = (arg_0x10 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x53u)) << 0);
    goto L_10325a48;
L_10325a10:;
E_10325a10:;
    if (ecx == 1u)
    {
        eax = (uint32_t)ecx - 1u;
        goto L_10325a1d;
    }
    eax = (uint32_t)ecx - 1u;
E_10325a15:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10325a27;
    }
E_10325a18:;
    goto L_103257d3;
L_10325a1d:;
E_10325a1d:;
    g_109f82d8 = 1u;
L_10325a27:;
E_10325a27:;
    arg_0x10 = (arg_0x10 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x4du)) << 0);
    goto L_10325a48;
L_10325a2d:;
E_10325a2d:;
    if (ecx == 1u)
    {
        eax = (uint32_t)ecx - 1u;
        goto L_10325a3a;
    }
    eax = (uint32_t)ecx - 1u;
E_10325a32:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10325a44;
    }
E_10325a35:;
    goto L_103257d3;
L_10325a3a:;
E_10325a3a:;
    g_109f82d8 = 1u;
L_10325a44:;
E_10325a44:;
    arg_0x10 = (arg_0x10 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x49u)) << 0);
    goto L_10325a48;
    return;
}

#undef free_expandtime_10325284
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_store_winword_10325752(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a12) free_store_winword_10325752(((a0) == 0x10325765u ? 1u : (a0) == 0x1032576bu ? 2u : (a0) == 0x10325775u ? 3u : (a0) == 0x10325789u ? 4u : (a0) == 0x10325799u ? 5u : (a0) == 0x103257a8u ? 6u : (a0) == 0x103257aeu ? 7u : (a0) == 0x103257b7u ? 8u : (a0) == 0x103257c0u ? 9u : (a0) == 0x103257c5u ? 10u : (a0) == 0x103257cau ? 11u : (a0) == 0x103257d3u ? 12u : (a0) == 0x103257e3u ? 13u : (a0) == 0x103257eeu ? 14u : (a0) == 0x103257f9u ? 15u : (a0) == 0x10325802u ? 16u : (a0) == 0x10325807u ? 17u : (a0) == 0x1032580cu ? 18u : (a0) == 0x1032580fu ? 19u : (a0) == 0x10325812u ? 20u : (a0) == 0x10325815u ? 21u : (a0) == 0x1032581eu ? 22u : (a0) == 0x10325827u ? 23u : (a0) == 0x10325831u ? 24u : (a0) == 0x1032583au ? 25u : (a0) == 0x1032583fu ? 26u : (a0) == 0x10325842u ? 27u : (a0) == 0x10325844u ? 28u : (a0) == 0x1032584eu ? 29u : (a0) == 0x10325857u ? 30u : (a0) == 0x10325868u ? 31u : (a0) == 0x1032586du ? 32u : (a0) == 0x1032587eu ? 33u : (a0) == 0x10325881u ? 34u : (a0) == 0x10325884u ? 35u : (a0) == 0x1032588du ? 36u : (a0) == 0x10325892u ? 37u : (a0) == 0x10325894u ? 38u : (a0) == 0x1032589eu ? 39u : (a0) == 0x103258a7u ? 40u : (a0) == 0x103258abu ? 41u : (a0) == 0x103258bbu ? 42u : (a0) == 0x103258c2u ? 43u : (a0) == 0x103258cbu ? 44u : (a0) == 0x103258d8u ? 45u : (a0) == 0x103258deu ? 46u : (a0) == 0x103258e5u ? 47u : (a0) == 0x103258eau ? 48u : (a0) == 0x103258edu ? 49u : (a0) == 0x103258f0u ? 50u : (a0) == 0x103258f7u ? 51u : (a0) == 0x10325900u ? 52u : (a0) == 0x10325909u ? 53u : (a0) == 0x10325913u ? 54u : (a0) == 0x1032591cu ? 55u : (a0) == 0x10325925u ? 56u : (a0) == 0x1032592eu ? 57u : (a0) == 0x10325937u ? 58u : (a0) == 0x1032593au ? 59u : (a0) == 0x10325943u ? 60u : (a0) == 0x10325949u ? 61u : (a0) == 0x10325951u ? 62u : (a0) == 0x1032595au ? 63u : (a0) == 0x10325963u ? 64u : (a0) == 0x1032596fu ? 65u : (a0) == 0x10325977u ? 66u : (a0) == 0x1032597du ? 67u : (a0) == 0x10325982u ? 68u : (a0) == 0x10325987u ? 69u : (a0) == 0x10325999u ? 70u : (a0) == 0x103259a0u ? 71u : (a0) == 0x103259a9u ? 72u : (a0) == 0x103259b3u ? 73u : (a0) == 0x103259bbu ? 74u : (a0) == 0x103259c1u ? 75u : (a0) == 0x103259c6u ? 76u : (a0) == 0x103259d6u ? 77u : (a0) == 0x103259ddu ? 78u : (a0) == 0x103259e6u ? 79u : (a0) == 0x103259f3u ? 80u : (a0) == 0x103259f8u ? 81u : (a0) == 0x103259fbu ? 82u : (a0) == 0x10325a00u ? 83u : (a0) == 0x10325a0au ? 84u : (a0) == 0x10325a10u ? 85u : (a0) == 0x10325a15u ? 86u : (a0) == 0x10325a18u ? 87u : (a0) == 0x10325a1du ? 88u : (a0) == 0x10325a27u ? 89u : (a0) == 0x10325a2du ? 90u : (a0) == 0x10325a32u ? 91u : (a0) == 0x10325a35u ? 92u : (a0) == 0x10325a3au ? 93u : (a0) == 0x10325a44u ? 94u : (a0) == 0x10325a48u ? 95u : 0u), (struct o_10325752_1 *)(uintptr_t)(a1), (struct o_10004a80_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a13), (a14), (uintptr_t)(uintptr_t)(a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
