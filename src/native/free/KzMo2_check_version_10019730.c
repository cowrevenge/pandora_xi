/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019730 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KzMo2_check_version_10019730.h"
#include "CMoGeneratorClone_FixupClonedPointers_get_global_helper_10074290.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "Kz_check_version_noop_10017d50.h"
#include "XiSkeletonActor_fn_100c51c0_100c51c0.h"

uint32_t KzMo2_check_version(uint32_t pnx_entry, uintptr_t self, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    uintptr_t l_20;
    struct o_100013c0_t3 l_18;
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    struct o_10005a40_v6146 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10019741;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_1001975a;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10019765;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_1001976e;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10019773;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019795;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1001979d;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100197a9;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100197b1;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100197be;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100197c4;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100197ca;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100197ce;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100197d8;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100197ef;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100197fd;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019803;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019805;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1001982f;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1001983d;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1001984a;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019867;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019873;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019883;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019893;
        case 26:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100198a6;
        case 27:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100198b9;
        case 28:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100198cd;
        case 29:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100198e1;
        case 30:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100198f0;
        case 31:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100198f7;
        case 32:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019902;
        case 33:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1001990a;
        case 34:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019920;
        case 35:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019926;
        case 36:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1001992f;
        case 37:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019935;
        case 38:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1001993d;
        case 39:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019958;
        case 40:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019960;
        case 41:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019962;
        case 42:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019985;
        case 43:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1001998e;
        case 44:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019992;
        case 45:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019998;
        case 46:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1001999e;
        case 47:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100199a6;
        case 48:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100199bd;
        case 49:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100199c5;
        case 50:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100199c7;
        case 51:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100199dc;
        case 52:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100199e5;
        case 53:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_100199eb;
        case 54:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            self = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019a13;
        case 55:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_10019a17;
        case 56:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            *out_esi = l_24.f_0;
            goto E_10019a1e;
        default:
            break;
    }
    if (((struct o_10019730_1 *)self)->f_30_1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_10019730_1 *)self)->f_30_1;
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_10019730_1 *)self)->f_30_1;
    E_10019741:;
        *out_ecx = self;
        *out_edx = in_edx;
        Kz_check_version_noop();
        t1 = (*out_ecx);
        t2 = (uint32_t)(*out_edx);
        t3 = ((struct o_10019730_1 *)self)->f_30_1;
        *out_eax = t3;
        *out_ecx = t1;
        *out_edx = t2;
        ErrorReport_NoOpVarargsA();
        t4 = 0u;
        t5 = (*out_ecx);
        t6 = (uint32_t)(*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_1001975a:;
    if (((struct o_10019730_1 *)self)->f_31_1 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10019730_1 *)self)->f_31_1;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10019730_1 *)self)->f_31_1;
    E_10019765:;
        if (((struct o_10019730_1 *)self)->f_34_2 == 0u)
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_10019730_1 *)self)->f_34_2;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_10019730_1 *)self)->f_34_2;
        E_1001976e:;
            ((struct o_10019730_1 *)self)->f_34_2 = (uint16_t)((uint16_t)(((uint32_t)eax) - 1u));
            eax = ((uint32_t)eax) - 1u;
        }
    E_10019773:;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t7 = (CMoGeneratorClone_FixupClonedPointers_get_global_helper(&pnx_callee_eax), pnx_callee_eax);
        }
        t8 = (*out_ecx);
        t9 = (uint32_t)(*out_edx);
        t10 = (uint32_t)((int16_t)((struct o_10019730_1 *)self)->f_32_2);
        if (t7 == 0xc122u)
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            ebx = t7;
            ebp = (uint32_t)((int16_t)((struct o_10019730_1 *)self)->f_34_2);
            edi = t10;
            loc_c = t10;
            loc_8 = t7;
            goto L_100197a9;
        }
        eax = t7;
        ecx = t8;
        edx = t9;
        ebx = t7;
        ebp = (uint32_t)((int16_t)((struct o_10019730_1 *)self)->f_34_2);
        edi = t10;
        loc_c = t10;
        loc_8 = t7;
    E_10019795:;
        if (ebx == 0xc40du)
        {
            goto L_100197a9;
        }
    E_1001979d:;
        if (ebx != 0xc129u)
        {
            goto L_10019873;
        }
    L_100197a9:;
    E_100197a9:;
        if (((uint32_t)edi) != 0u)
        {
        E_100197b1:;
            ebx = 0u;
            loc_14 = self + 0x76u;
            loc_10 = (uint32_t)edi;
        L_100197be:;
        E_100197be:;
            esi = 0u;
            edi = loc_14;
        L_100197c4:;
        E_100197c4:;
            if ((*((uint32_t *)edi)) == 0u)
            {
            E_10019805:;
                t11 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x82, 0x102) + ((int32_t)(((uint32_t)ebx * 4u) + ((uint32_t)esi * 4u)))));
                if (cow_bits2f(t11) != ((double)g_1032a1a4))
                {
                    edx = self;
                }
                else
                {
                    ecx = (uintptr_t)(((unsigned char *)self + XI_BY(0x82, 0x102) + ((int32_t)(((uint32_t)ebx * 4u) + ((uint32_t)esi * 4u)))));
                E_1001982f:;
                    ((struct o_100013c0_t3 *)ecx)->f_0 = 0xc0b00000u;
                    edx = 0xc0b00000u;
                }
            }
            else
            {
                eax = *((uint32_t *)edi);
            E_100197ca:;
                if (ebp != 0u)
                {
                E_100197ce:;
                    ecx = (uintptr_t)(((unsigned char *)self + XI_BY(0x3a, 0x72) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)));
                    edx = ebp;
                L_100197d8:;
                E_100197d8:;
                    if (cow_bits2f(*((uint32_t *)ecx)) == ((double)g_1032a1a4))
                    {
                    E_100197ef:;
                        ((struct o_100013c0_t3 *)ecx)->f_0 = 0xc0b00000u;
                    }
                E_100197fd:;
                    if (((uint32_t)edx) != 1u)
                    {
                        ecx = (uint32_t)ecx + 4u;
                        edx = ((uint32_t)edx) - 1u;
                        goto L_100197d8;
                    }
                    edx = ((uint32_t)edx) - 1u;
                E_10019803:;
                }
            }
        E_1001983d:;
            if (((uint32_t)esi + 1u) < 3u)
            {
                esi = (uint32_t)esi + 1u;
                edi = (uint32_t)edi + 4u;
                goto L_100197c4;
            }
        E_1001984a:;
            if (loc_10 != 1u)
            {
                ebx = (uint32_t)ebx + 0x15u;
                loc_14 = (uint32_t)loc_14 + 0x54u;
                loc_10 = loc_10 - 1u;
                goto L_100197be;
            }
            eax = loc_10 - 1u;
            ecx = (uint32_t)loc_14 + 0x54u;
        E_10019867:;
            ebx = loc_8;
            edi = loc_c;
        }
    L_10019873:;
    E_10019873:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t12 = (XiSkeletonActor_fn_100c51c0(0u, 8u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t13 = (uint32_t)(*out_ecx);
        t14 = (uint32_t)(*out_edx);
        if ((uint32_t)ebx < t12)
        {
            eax = t12;
            ecx = t13;
            edx = t14;
            goto L_10019893;
        }
        eax = t12;
        ecx = t13;
        edx = t14;
    E_10019883:;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t15 = (XiSkeletonActor_fn_100c51c0(0u, 0xfu, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t16 = (uint32_t)(*out_ecx);
        t17 = (uint32_t)(*out_edx);
        if ((uint32_t)ebx <= t15)
        {
            edx = t17;
            goto L_100198e1;
        }
        eax = t15;
        ecx = t16;
        edx = t17;
    L_10019893:;
    E_10019893:;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t18 = (XiSkeletonActor_fn_100c51c0(0u, 0x1b4u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t19 = (uint32_t)(*out_ecx);
        t20 = (uint32_t)(*out_edx);
        if ((uint32_t)ebx < t18)
        {
            eax = t18;
            ecx = t19;
            edx = t20;
            goto L_100198b9;
        }
        eax = t18;
        ecx = t19;
        edx = t20;
    E_100198a6:;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t21 = (XiSkeletonActor_fn_100c51c0(0u, 0x1bbu, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t22 = (uint32_t)(*out_ecx);
        t23 = (uint32_t)(*out_edx);
        if ((uint32_t)ebx <= t21)
        {
            edx = t23;
            goto L_100198e1;
        }
        eax = t21;
        ecx = t22;
        edx = t23;
    L_100198b9:;
    E_100198b9:;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t24 = (XiSkeletonActor_fn_100c51c0(1u, 8u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t25 = (uint32_t)(*out_ecx);
        t26 = (uint32_t)(*out_edx);
        if ((uint32_t)ebx < t24)
        {
            eax = t24;
            edx = t26;
            goto L_10019a17;
        }
        eax = t24;
        ecx = t25;
        edx = t26;
    E_100198cd:;
        *out_eax = (uint32_t)eax;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t27 = (XiSkeletonActor_fn_100c51c0(1u, 0xfu, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t28 = (uint32_t)(*out_edx);
        if ((uint32_t)ebx > t27)
        {
            eax = t27;
            edx = t28;
            goto L_10019a17;
        }
        edx = t28;
    L_100198e1:;
    E_100198e1:;
        if (((uint32_t)((struct o_10019730_1 *)self)->f_20 & 0xffff0000u) == 0x316c0000u)
        {
            eax = (uint32_t)((struct o_10019730_1 *)self)->f_20 & 0xffff0000u;
            goto L_10019902;
        }
        eax = (uint32_t)((struct o_10019730_1 *)self)->f_20 & 0xffff0000u;
    E_100198f0:;
        if (((uint32_t)eax) == 0x316d0000u)
        {
            goto L_10019902;
        }
    E_100198f7:;
        if (((uint32_t)eax) != 0x31700000u)
        {
            goto L_10019a17;
        }
    L_10019902:;
    E_10019902:;
        if (((uint32_t)edi) != 0u)
        {
        E_1001990a:;
            ebx = self + 0x5eu;
            loc_14 = 0u;
            loc_10 = (uint32_t)edi;
            loc_18 = self + 0x3eu;
        L_10019920:;
        E_10019920:;
            esi = 0u;
            edi = loc_18;
        L_10019926:;
        E_10019926:;
            if (((*((uint32_t *)edi)) & 0x7fffffffu) == 0u)
            {
                goto L_10019962;
            }
            eax = (*((uint32_t *)edi)) & 0x7fffffffu;
        E_1001992f:;
            if (ebp == 0u)
            {
                goto L_10019985;
            }
        E_10019935:;
            ecx = 0u;
            edx = (uintptr_t)(((unsigned char *)self + XI_BY(0x3a, 0x72) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)));
        L_1001993d:;
        E_1001993d:;
            if (cow_bits2f(*((uint32_t *)edx)) != ((double)g_103295d8))
            {
                goto L_100199eb;
            }
        E_10019958:;
            if (((uint32_t)ecx + 1u) < ebp)
            {
                ecx = (uint32_t)ecx + 1u;
                edx = (uint32_t)edx + 4u;
                goto L_1001993d;
            }
        E_10019960:;
        L_10019985:;
        E_10019985:;
            if (((uint32_t)esi + 1u) < 3u)
            {
                esi = (uint32_t)esi + 1u;
                edi = (uint32_t)edi + 4u;
                goto L_10019926;
            }
        E_1001998e:;
            esi = ebx;
            edi = 0u;
        L_10019992:;
        E_10019992:;
            if ((*((uint32_t *)esi)) == 0u)
            {
                eax = *((uint32_t *)esi);
                goto L_100199c7;
            }
            eax = *((uint32_t *)esi);
        E_10019998:;
            if (ebp == 0u)
            {
                goto L_100199dc;
            }
        E_1001999e:;
            ecx = 0u;
            edx = (uintptr_t)(((unsigned char *)self + XI_BY(0x3a, 0x72) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)));
        L_100199a6:;
        E_100199a6:;
            if (cow_bits2f(*((uint32_t *)edx)) != ((double)g_103295d8))
            {
                goto L_100199eb;
            }
        E_100199bd:;
            if (((uint32_t)ecx + 1u) < ebp)
            {
                ecx = (uint32_t)ecx + 1u;
                edx = (uint32_t)edx + 4u;
                goto L_100199a6;
            }
        E_100199c5:;
        L_100199dc:;
        E_100199dc:;
            if ((((uint32_t)edi) + 1u) < 3u)
            {
                esi = (uint32_t)esi + 4u;
                edi = ((uint32_t)edi) + 1u;
                goto L_10019992;
            }
        E_100199e5:;
            *((uint32_t *)ebx) = (uint32_t)((*((uint32_t *)ebx)) | 0x80000000u);
        L_100199eb:;
        E_100199eb:;
            if (loc_10 != 1u)
            {
                ebx = (uint32_t)ebx + 0x54u;
                loc_14 = ((uint32_t)loc_14) + 0x15u;
                loc_10 = loc_10 - 1u;
                loc_18 = (uint32_t)loc_18 + 0x54u;
                goto L_10019920;
            }
            eax = loc_10 - 1u;
            edx = (uint32_t)loc_18 + 0x54u;
        E_10019a13:;
        }
    L_10019a17:;
    E_10019a17:;
        ((struct o_10019730_1 *)self)->f_31_1 = (uint8_t)1u;
    }
E_10019a1e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax;
L_10019962:;
E_10019962:;
    t29 = *(uint32_t *)((unsigned char *)self + XI_BY(0x4e, 0x9a) + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8) + ((int32_t)((uint32_t)loc_14)) * XI_BY(4, 8));
    if (cow_bits2f(t29) != ((double)g_103295d8))
    {
        goto L_100199eb;
    }
    goto L_10019985;
L_100199c7:;
E_100199c7:;
    if (cow_bits2f((uint32_t)eax) != ((double)g_103295d8))
    {
        goto L_100199eb;
    }
    goto L_100199dc;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMo2_check_version(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) KzMo2_check_version(((a0) == 0x10019741u ? 1u : (a0) == 0x1001975au ? 2u : (a0) == 0x10019765u ? 3u : (a0) == 0x1001976eu ? 4u : (a0) == 0x10019773u ? 5u : (a0) == 0x10019795u ? 6u : (a0) == 0x1001979du ? 7u : (a0) == 0x100197a9u ? 8u : (a0) == 0x100197b1u ? 9u : (a0) == 0x100197beu ? 10u : (a0) == 0x100197c4u ? 11u : (a0) == 0x100197cau ? 12u : (a0) == 0x100197ceu ? 13u : (a0) == 0x100197d8u ? 14u : (a0) == 0x100197efu ? 15u : (a0) == 0x100197fdu ? 16u : (a0) == 0x10019803u ? 17u : (a0) == 0x10019805u ? 18u : (a0) == 0x1001982fu ? 19u : (a0) == 0x1001983du ? 20u : (a0) == 0x1001984au ? 21u : (a0) == 0x10019867u ? 22u : (a0) == 0x10019873u ? 23u : (a0) == 0x10019883u ? 24u : (a0) == 0x10019893u ? 25u : (a0) == 0x100198a6u ? 26u : (a0) == 0x100198b9u ? 27u : (a0) == 0x100198cdu ? 28u : (a0) == 0x100198e1u ? 29u : (a0) == 0x100198f0u ? 30u : (a0) == 0x100198f7u ? 31u : (a0) == 0x10019902u ? 32u : (a0) == 0x1001990au ? 33u : (a0) == 0x10019920u ? 34u : (a0) == 0x10019926u ? 35u : (a0) == 0x1001992fu ? 36u : (a0) == 0x10019935u ? 37u : (a0) == 0x1001993du ? 38u : (a0) == 0x10019958u ? 39u : (a0) == 0x10019960u ? 40u : (a0) == 0x10019962u ? 41u : (a0) == 0x10019985u ? 42u : (a0) == 0x1001998eu ? 43u : (a0) == 0x10019992u ? 44u : (a0) == 0x10019998u ? 45u : (a0) == 0x1001999eu ? 46u : (a0) == 0x100199a6u ? 47u : (a0) == 0x100199bdu ? 48u : (a0) == 0x100199c5u ? 49u : (a0) == 0x100199c7u ? 50u : (a0) == 0x100199dcu ? 51u : (a0) == 0x100199e5u ? 52u : (a0) == 0x100199ebu ? 53u : (a0) == 0x10019a13u ? 54u : (a0) == 0x10019a17u ? 55u : (a0) == 0x10019a1eu ? 56u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
