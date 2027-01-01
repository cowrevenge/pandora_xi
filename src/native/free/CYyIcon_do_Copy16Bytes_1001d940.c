/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001d940 */
#define XI_TYPED
#include "CYyIcon_do_Copy16Bytes_1001d940.h"
#include "CYyTexBase_SetName_100398e0.h"

/* not converted yet: Util_Copy16Bytes */
#ifdef XI_JUDGE32
#include "Util_Copy16Bytes_10039810.h"
#define Util_Copy16Bytes(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(Util_Copy16Bytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t Util_Copy16Bytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t CYyIcon_do_Copy16Bytes(uint32_t pnx_entry, uintptr_t arg4, struct o_1001d940_2 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n17809 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_n17809 l_10;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    struct o_1001d940_2 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001d96c;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001d971;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001d978;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001d97f;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001d986;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001d98d;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001d994;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001d99b;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001d9a7;
        case 10:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001d9d8;
        case 11:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001d9df;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001d9eb;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001d9f5;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001d9fd;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da06;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da0a;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da12;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da17;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da1d;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da21;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da27;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da2d;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da3f;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da54;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da65;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da74;
        case 27:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da7e;
        case 28:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da82;
        case 29:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da86;
        case 30:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da8b;
        case 31:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da90;
        case 32:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001da93;
        case 33:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001daac;
        case 34:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001dab6;
        case 35:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001daba;
        case 36:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001dabe;
        case 37:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001dac6;
        case 38:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001dace;
        case 39:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001dad4;
        case 40:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001dae7;
        case 41:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001dafb;
        case 42:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001db11;
        case 43:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001db25;
        case 44:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001db29;
        case 45:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001db34;
        case 46:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001db3a;
        case 47:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001db42;
        case 48:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001db4b;
        case 49:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001db4f;
        case 50:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001db57;
        case 51:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001db5c;
        case 52:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001db62;
        case 53:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001db66;
        case 54:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001db6c;
        case 55:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001db6e;
        case 56:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1001db7a;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    t1 = arg2;
    l_20.f_0 = t1;
    ((uint32_t)Util_Copy16Bytes((uintptr_t)(&l_10), t1, in_edx, out_ecx, out_edx));
    t2 = (*out_edx);
    edx = t2;
    edi = t1;
    l_20.f_0 = (uintptr_t)(&l_10);
    t3 = arg1;
    *out_edx = edx;
    CYyTexBase_SetName((struct o_100398e0_0 *)t3, (struct o_100398e0_1 *)(&l_10), out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
    esi = (uintptr_t)t3;
    if (((uint8_t)l_10.f_0) == 0x63u)
    {
        eax = l_10.f_0;
    E_1001d96c:;
        if (((uint8_t)((uint32_t)eax >> 8u)) == 0x75u)
        {
        E_1001d971:;
            t6 = *((uint8_t *)((unsigned char *)&l_10.f_0 + 2));
            if (((uint8_t)t6) == 0x62u)
            {
            E_1001d978:;
                t7 = *((uint8_t *)((unsigned char *)&l_10.f_0 + 3));
                if (((uint8_t)t7) == 0x65u)
                {
                E_1001d97f:;
                    t8 = *((uint8_t *)&l_10.p_4);
                    if (((uint8_t)t8) == 0x6du)
                    {
                    E_1001d986:;
                        t9 = *((uint8_t *)&l_10.p_5);
                        if (((uint8_t)t9) == 0x61u)
                        {
                        E_1001d98d:;
                            t10 = *((uint8_t *)&l_10.p_6);
                            if (((uint8_t)t10) == 0x70u)
                            {
                            E_1001d994:;
                                t11 = *((uint8_t *)&l_10.p_7);
                                if (((uint8_t)t11) == 0x20u)
                                {
                                E_1001d99b:;
                                    t12 = ((uint32_t)((struct o_1001d940_v337 *)esi)->f_2c & 0xfffffffdu) | 5u;
                                    ((struct o_1001d940_v337 *)esi)->f_2c = t12;
                                    ecx = t12;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
E_1001d9a7:;
    t13 = ((struct o_1001d940_v341 *)edi)->f_14;
    ((struct o_1001d940_v337 *)esi)->f_24 = (uint16_t)((uint16_t)t13);
    t14 = ((struct o_1001d940_v341 *)edi)->f_18;
    ((struct o_1001d940_v337 *)esi)->f_26 = (uint16_t)((uint16_t)t14);
    t15 = ((struct o_1001d940_v341 *)edi)->f_1e;
    ((struct o_1001d940_v337 *)esi)->f_28 = (uint8_t)((uint8_t)t15);
    ((struct o_1001d940_v337 *)esi)->f_29 = (uint8_t)((struct o_1001d940_v341 *)edi)->f_34;
    if ((uint32_t)arg4 > 3u)
    {
        eax = arg4;
        edx = ((((uint32_t)edx & 0xffff0000u) | t13) & 0xffffff00u) | t15;
        goto L_1001db7a;
    }
    eax = arg4;
    ecx = ((uint32_t)ecx & 0xffff0000u) | t14;
    edx = ((((uint32_t)edx & 0xffff0000u) | t13) & 0xffffff00u) | t15;
    edi = (uintptr_t)(&((struct o_1001d940_v341 *)edi)->p_38);
E_1001d9d8:;
    switch ((uint32_t)eax)
    {
        case 2:
            goto L_1001d9df;
        case 3:
            goto L_1001da3f;
        case 0:
            ;
        case 1:
            goto L_1001da54;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1001d9df:;
E_1001d9df:;
    if (((uint8_t)arg3) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
        goto L_1001db7a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
E_1001d9eb:;
    if (((struct o_1001d940_v370 *)edi)->f_0_4 == 0u)
    {
        edx = ((struct o_1001d940_v370 *)edi)->f_0_4;
        goto L_1001db7a;
    }
    edx = ((struct o_1001d940_v370 *)edi)->f_0_4;
E_1001d9f5:;
    eax = 0u;
    ecx = g_1045666c;
    ebx = in_ebx;
L_1001d9fd:;
E_1001d9fd:;
    if (edx != g_103511e0[(int32_t)((uint32_t)eax)])
    {
        goto L_1001da21;
    }
E_1001da06:;
    if (eax != 0)
    {
        goto L_1001da12;
    }
E_1001da0a:;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_1001d940_v378 *)ecx)->f_910;
L_1001da1d:;
E_1001da1d:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_1001da2d;
    }
L_1001da21:;
E_1001da21:;
    if (((int32_t)((uint32_t)eax + 1u)) < 5)
    {
        eax = (uint32_t)eax + 1u;
        goto L_1001d9fd;
    }
    zf = eax == 4u;
    eax = (uint32_t)eax + 1u;
E_1001da27:;
    if (zf)
    {
        goto L_1001db7a;
    }
L_1001da2d:;
E_1001da2d:;
    ((struct o_1001d940_v337 *)esi)->f_20 = (uintptr_t)(&((struct o_1001d940_v370 *)edi)->p_4);
    ((struct o_1001d940_v337 *)esi)->f_29 = (uint8_t)((uint8_t)((uint32_t)eax | 0x80u));
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0x80u));
L_1001da12:;
E_1001da12:;
    if (eax != 2u)
    {
        goto L_1001da21;
    }
E_1001da17:;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_1001d940_v378 *)ecx)->f_911;
    goto L_1001da1d;
L_1001da3f:;
E_1001da3f:;
    t17 = ((((struct o_1001d940_v370 *)edi)->f_0_1 & 0xfu) << 4u) ^ (((uint32_t)((struct o_1001d940_v337 *)esi)->f_2c & 0xffffff00u) | ((uint32_t)((struct o_1001d940_v337 *)esi)->f_2c & 0xfu));
    ((struct o_1001d940_v337 *)esi)->f_2c = t17;
    ecx = t17;
    edi = (uintptr_t)(&((struct o_1001d940_v370 *)edi)->p_4);
L_1001da54:;
E_1001da54:;
    if ((((struct o_1001d940_v337 *)esi)->f_28 - 4u) > 0x1cu)
    {
        goto L_1001db25;
    }
    eax = ((struct o_1001d940_v337 *)esi)->f_28 - 4u;
E_1001da65:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1001da74;
        case 4:
            goto L_1001daac;
        case 12:
            edx = 2u;
            goto L_1001dae7;
        case 20:
            goto L_1001dafb;
        case 28:
            goto L_1001db11;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            edx = 5u;
            goto L_1001db25;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1001da74:;
E_1001da74:;
    t20 = ((struct o_1001d940_v337 *)esi)->f_29;
    ((struct o_1001d940_v337 *)esi)->f_1c = edi;
    if (((uint8_t)t20) == 0x10u)
    {
    E_1001da90:;
        edi = (uint32_t)edi + 0x20u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t20;
    E_1001da7e:;
        if (((uint8_t)eax) == 0x18u)
        {
        E_1001da8b:;
            edi = (uint32_t)edi + 0x30u;
        }
        else
        {
        E_1001da82:;
            if (((uint8_t)eax) == 0x20u)
            {
            E_1001da86:;
                edi = (uint32_t)edi + 0x40u;
            }
        }
    }
E_1001da93:;
    eax = (uint32_t)edi + ((uint32_t)(((int32_t)(((((uint32_t)((struct o_1001d940_v337 *)esi)->f_26) * ((struct o_1001d940_v337 *)esi)->f_24) + 1u) - ((uint32_t)(((int32_t)((((uint32_t)((struct o_1001d940_v337 *)esi)->f_26) * ((struct o_1001d940_v337 *)esi)->f_24) + 1u)) >> 0x1fu)))) >> 1u));
    ecx = ((struct o_1001d940_v337 *)esi)->f_24;
    edx = (uint32_t)(((int32_t)((((uint32_t)((struct o_1001d940_v337 *)esi)->f_26) * ((struct o_1001d940_v337 *)esi)->f_24) + 1u)) >> 0x1fu);
L_1001db29:;
E_1001db29:;
    t21 = (uint8_t)arg3;
    ((struct o_1001d940_v337 *)esi)->f_20 = edi;
    if (((uint8_t)t21) != 0u)
    {
    E_1001db34:;
        if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
        {
            edi = ((struct o_100013c0_t3 *)eax)->f_0;
        E_1001db3a:;
            ecx = 0u;
            edx = g_1045666c;
            ebx = in_ebx;
        L_1001db42:;
        E_1001db42:;
            if (edi != g_103511cc[(int32_t)((uint32_t)ecx)])
            {
                goto L_1001db66;
            }
        E_1001db4b:;
            if (ecx != 0)
            {
                goto L_1001db57;
            }
        E_1001db4f:;
            ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_1001d940_v378 *)edx)->f_910;
        L_1001db62:;
        E_1001db62:;
            if (((uint8_t)ebx) != 0u)
            {
                goto L_1001db6e;
            }
        L_1001db66:;
        E_1001db66:;
            if (((int32_t)((uint32_t)ecx + 1u)) < 5)
            {
                ecx = (uint32_t)ecx + 1u;
                goto L_1001db42;
            }
            zf = ecx == 4u;
            ecx = (uint32_t)ecx + 1u;
        E_1001db6c:;
            if (zf)
            {
                goto L_1001db7a;
            }
        L_1001db6e:;
        E_1001db6e:;
            ((struct o_1001d940_v337 *)esi)->f_20 = (uint32_t)((uint32_t)eax + 4u);
            ((struct o_1001d940_v337 *)esi)->f_29 = (uint8_t)((uint8_t)((uint32_t)ecx | 0x80u));
            eax = (uint32_t)eax + 4u;
        }
    }
L_1001db7a:;
E_1001db7a:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_edx = edx;
    return eax;
L_1001daac:;
E_1001daac:;
    t19 = ((struct o_1001d940_v337 *)esi)->f_29;
    ((struct o_1001d940_v337 *)esi)->f_1c = edi;
    if (((uint8_t)t19) == 0x10u)
    {
    E_1001dace:;
        edi = (uint32_t)edi + 0x200u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t19;
    E_1001dab6:;
        if (((uint8_t)eax) == 0x18u)
        {
        E_1001dac6:;
            edi = (uint32_t)edi + 0x300u;
        }
        else
        {
        E_1001daba:;
            if (((uint8_t)eax) == 0x20u)
            {
            E_1001dabe:;
                edi = (uint32_t)edi + 0x400u;
            }
        }
    }
E_1001dad4:;
    eax = (uint32_t)edi + (((uint32_t)((struct o_1001d940_v337 *)esi)->f_26) * ((struct o_1001d940_v337 *)esi)->f_24);
    edx = ((struct o_1001d940_v337 *)esi)->f_24;
    goto L_1001db29;
L_1001dae7:;
E_1001dae7:;
    eax = (uint32_t)edi + ((((uint32_t)((struct o_1001d940_v337 *)esi)->f_26) * ((struct o_1001d940_v337 *)esi)->f_24) * 2u);
    ecx = ((struct o_1001d940_v337 *)esi)->f_24;
    goto L_1001db29;
L_1001dafb:;
E_1001dafb:;
    eax = (uint32_t)edi + ((((uint32_t)((struct o_1001d940_v337 *)esi)->f_26) * ((struct o_1001d940_v337 *)esi)->f_24) * 3u);
    ecx = (uint32_t)edi + ((((uint32_t)((struct o_1001d940_v337 *)esi)->f_26) * ((struct o_1001d940_v337 *)esi)->f_24) * 2u);
    edx = ((struct o_1001d940_v337 *)esi)->f_24;
    goto L_1001db29;
L_1001db11:;
E_1001db11:;
    eax = (uint32_t)edi + ((((uint32_t)((struct o_1001d940_v337 *)esi)->f_26) * ((struct o_1001d940_v337 *)esi)->f_24) * 4u);
    edx = ((uint32_t)((struct o_1001d940_v337 *)esi)->f_26) * ((struct o_1001d940_v337 *)esi)->f_24;
    goto L_1001db29;
L_1001db25:;
E_1001db25:;
    eax = arg3;
    goto L_1001db29;
L_1001db57:;
E_1001db57:;
    if (ecx != 2u)
    {
        goto L_1001db66;
    }
E_1001db5c:;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_1001d940_v378 *)edx)->f_911;
    goto L_1001db62;
    return 0u;
}

#undef Util_Copy16Bytes
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyIcon_do_Copy16Bytes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a13) CYyIcon_do_Copy16Bytes(((a0) == 0x1001d96cu ? 1u : (a0) == 0x1001d971u ? 2u : (a0) == 0x1001d978u ? 3u : (a0) == 0x1001d97fu ? 4u : (a0) == 0x1001d986u ? 5u : (a0) == 0x1001d98du ? 6u : (a0) == 0x1001d994u ? 7u : (a0) == 0x1001d99bu ? 8u : (a0) == 0x1001d9a7u ? 9u : (a0) == 0x1001d9d8u ? 10u : (a0) == 0x1001d9dfu ? 11u : (a0) == 0x1001d9ebu ? 12u : (a0) == 0x1001d9f5u ? 13u : (a0) == 0x1001d9fdu ? 14u : (a0) == 0x1001da06u ? 15u : (a0) == 0x1001da0au ? 16u : (a0) == 0x1001da12u ? 17u : (a0) == 0x1001da17u ? 18u : (a0) == 0x1001da1du ? 19u : (a0) == 0x1001da21u ? 20u : (a0) == 0x1001da27u ? 21u : (a0) == 0x1001da2du ? 22u : (a0) == 0x1001da3fu ? 23u : (a0) == 0x1001da54u ? 24u : (a0) == 0x1001da65u ? 25u : (a0) == 0x1001da74u ? 26u : (a0) == 0x1001da7eu ? 27u : (a0) == 0x1001da82u ? 28u : (a0) == 0x1001da86u ? 29u : (a0) == 0x1001da8bu ? 30u : (a0) == 0x1001da90u ? 31u : (a0) == 0x1001da93u ? 32u : (a0) == 0x1001daacu ? 33u : (a0) == 0x1001dab6u ? 34u : (a0) == 0x1001dabau ? 35u : (a0) == 0x1001dabeu ? 36u : (a0) == 0x1001dac6u ? 37u : (a0) == 0x1001daceu ? 38u : (a0) == 0x1001dad4u ? 39u : (a0) == 0x1001dae7u ? 40u : (a0) == 0x1001dafbu ? 41u : (a0) == 0x1001db11u ? 42u : (a0) == 0x1001db25u ? 43u : (a0) == 0x1001db29u ? 44u : (a0) == 0x1001db34u ? 45u : (a0) == 0x1001db3au ? 46u : (a0) == 0x1001db42u ? 47u : (a0) == 0x1001db4bu ? 48u : (a0) == 0x1001db4fu ? 49u : (a0) == 0x1001db57u ? 50u : (a0) == 0x1001db5cu ? 51u : (a0) == 0x1001db62u ? 52u : (a0) == 0x1001db66u ? 53u : (a0) == 0x1001db6cu ? 54u : (a0) == 0x1001db6eu ? 55u : (a0) == 0x1001db7au ? 56u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_1001d940_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
