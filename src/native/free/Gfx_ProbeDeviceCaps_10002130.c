/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002130 */
#define XI_TYPED
#include "Gfx_ProbeDeviceCaps_10002130.h"
#include "AppMainLoop_SwapRedBlue_10002440.h"

uint32_t Gfx_ProbeDeviceCaps(uint32_t pnx_entry, struct o_10002040_v107 **arg1, struct o_10001520_v178 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t *machine_edi, struct o_10001520_v178 *machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_1007e220_0 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_1007e220_0 l_28;
    uintptr_t l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    struct o_10002130_13 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t4;
    struct o_10002040_v107 *t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_10002040_v107 *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10002168;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            zf = in_zf;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10002170;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_10002184;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_10002186;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_1000218f;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1000219e;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100021a5;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_100021ac;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_100021b1;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_100021b3;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_100021bb;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100021ca;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_100021d1;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_100021d8;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_100021da;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_100021e1;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_100021e3;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_100021e8;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100021ef;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_100021f6;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_100021fd;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_10002204;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_1000220b;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_10002210;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10002212;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_10002214;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_10002226;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_1000222d;
        case 29:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_1000223b;
        case 30:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_10002250;
        case 31:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_10002265;
        case 32:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_1000226e;
        case 33:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_10002282;
        case 34:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_10002290;
        case 35:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_100022a5;
        case 36:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_100022a7;
        case 37:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_100022df;
        case 38:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_100022e8;
        case 39:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_100022fc;
        case 40:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_1000230a;
        case 41:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_1000231f;
        case 42:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_10002321;
        case 43:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_1000233c;
        case 44:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_10002345;
        case 45:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_10002359;
        case 46:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_10002363;
        case 47:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_10002378;
        case 48:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_1000237a;
        case 49:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_10002390;
        case 50:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            goto E_10002399;
        default:
            break;
    }
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    t1 = ((struct o_10002130_13 *)arg_0xc)->f_c - ((struct o_10002130_13 *)arg_0xc)->f_4;
    t2 = ((struct o_10002130_13 *)arg_0xc);
    t3 = ((struct o_10002130_13 *)arg_0xc)->f_0;
    arg_0xc = t1;
    l_38.f_0 = 0x10u;
    t4 = t2->f_8 - t3;
    l_2c.f_0 = t4;
    l_3c.f_0 = 0u;
    l_40.f_0 = (uintptr_t)(&l_28);
    l_44.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(*arg1);
    t5 = *arg1;
    t6 = XI_CALL_AT(-52, (uintptr_t)t5->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_28), (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)(&l_28), (uintptr_t)0u, (uintptr_t)0x10u);
    t7 = (uint32_t)(*out_ecx);
    if (((int32_t)t6) >= 0)
    {
        ecx = t7;
        goto L_10002170;
    }
    eax = t6;
E_10002168:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10002170:;
E_10002170:;
    l_38.f_0 = (uintptr_t)(&l_20);
    l_3c.f_0 = (uintptr_t)arg1;
    *out_edx = (uintptr_t)(*arg1);
    t8 = *arg1;
    XI_CALL_AT(-52, (uintptr_t)t8->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)(&l_20));
    t9 = (*out_edx);
    if (((int32_t)l_20) > 62)
    {
        eax = l_20;
        edx = t9;
        goto L_100021ac;
    }
    eax = l_20;
    edx = t9;
    zf = l_20 == 0x3eu;
E_10002184:;
    if (zf)
    {
        goto L_100021ca;
    }
E_10002186:;
    if ((uint32_t)eax > 0x3du)
    {
        edi = 0u;
        goto L_10002214;
    }
E_1000218f:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10002212;
        case 20:
            goto L_1000219e;
        case 21:
            ;
        case 22:
            goto L_100021ca;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 29:
            ;
        case 30:
            ;
        case 40:
            ;
        case 51:
            ;
        case 60:
            ;
        case 61:
            goto L_100021ef;
        case 27:
            ;
        case 28:
            ;
        case 41:
            ;
        case 50:
            ;
        case 52:
            goto L_100021a5;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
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
        case 12:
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
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            edi = 0u;
            goto L_10002214;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1000219e:;
E_1000219e:;
    edi = 3u;
L_10002214:;
E_10002214:;
    l_38.f_0 = in_ebx;
    l_3c.f_0 = in_ebp;
    if (((uint32_t)edi - 1u) > 3u)
    {
        goto L_10002399;
    }
    eax = (uint32_t)edi - 1u;
E_10002226:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1000222d;
        case 1:
            goto L_10002282;
        case 2:
            goto L_100022fc;
        case 3:
            goto L_10002359;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100021a5:;
E_100021a5:;
    edi = 1u;
    goto L_10002214;
L_100021ac:;
E_100021ac:;
    if (((int32_t)eax) > 100)
    {
        goto L_100021d1;
    }
    zf = eax == 0x64u;
E_100021b1:;
    if (zf)
    {
        goto L_10002212;
    }
E_100021b3:;
    if (((uint32_t)eax - 0x3fu) > 0x11u)
    {
        edi = 0u;
        goto L_10002214;
    }
    eax = (uint32_t)eax - 0x3fu;
E_100021bb:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 8:
            ;
        case 12:
            ;
        case 14:
            ;
        case 16:
            edx = 0u;
            goto L_100021ca;
        case 7:
            ;
        case 10:
            ;
        case 17:
            edx = 1u;
            goto L_100021ef;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 9:
            ;
        case 11:
            ;
        case 13:
            ;
        case 15:
            edx = 2u;
            edi = 0u;
            goto L_10002214;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100021ca:;
E_100021ca:;
    edi = 4u;
    goto L_10002214;
L_100021d1:;
E_100021d1:;
    if (((int32_t)eax) > 861165636)
    {
        goto L_100021fd;
    }
    zf = eax == 0x33545844u;
E_100021d8:;
    if (zf)
    {
        goto L_10002212;
    }
E_100021da:;
    if (((int32_t)eax) > 844388420)
    {
        goto L_100021f6;
    }
    zf = eax == 0x32545844u;
E_100021e1:;
    if (zf)
    {
        goto L_10002212;
    }
E_100021e3:;
    if (eax == 0x65u)
    {
        goto L_100021ef;
    }
E_100021e8:;
    zf = eax == 0x31545844u;
L_10002210:;
E_10002210:;
    if (!zf)
    {
        edi = 0u;
        goto L_10002214;
    }
L_10002212:;
E_10002212:;
    edi = 0u;
    goto L_10002214;
L_100021ef:;
E_100021ef:;
    edi = 2u;
    goto L_10002214;
L_100021f6:;
E_100021f6:;
    zf = eax == 0x32595559u;
    goto L_10002210;
L_100021fd:;
E_100021fd:;
    if (eax == 0x34545844u)
    {
        goto L_10002212;
    }
E_10002204:;
    if (eax == 0x35545844u)
    {
        goto L_10002212;
    }
E_1000220b:;
    zf = eax == 0x59565955u;
    goto L_10002210;
L_1000222d:;
E_1000222d:;
    if (arg_0xc == 0)
    {
        goto L_10002399;
    }
    ebp = 0u;
    esi = (uintptr_t)arg2;
L_1000223b:;
E_1000223b:;
    if (l_2c.f_0 == 0)
    {
        goto L_10002265;
    }
    ecx = ((struct o_100013c0_t3 *)&l_28.p_4)->f_0;
    ebx = l_2c.f_0;
    edi = ((struct o_100013c0_t3 *)&l_28.p_4)->f_0 + (l_28.f_0 * (uint32_t)ebp);
L_10002250:;
E_10002250:;
    l_40.f_0 = (uint32_t)((uint32_t)((int8_t)(*((uint8_t *)edi))));
    *out_eax = (uint32_t)((int8_t)(*((uint8_t *)edi)));
    *out_ecx = ecx;
    *out_edx = edx;
    t27 = *((uint8_t *)edi);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t28 = (AppMainLoop_SwapRedBlue((uint32_t)((int8_t)t27), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t29 = (uint32_t)(*out_ecx);
    t30 = (*out_edx);
    *((uint32_t *)esi) = t28;
    if (ebx != 1u)
    {
        ecx = t29;
        edx = t30;
        ebx = (uint32_t)ebx - 1u;
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_10002250;
    }
    edx = t30;
    esi = (uintptr_t)(((uint32_t *)esi) + (1));
L_10002265:;
E_10002265:;
    if ((((uint32_t)ebp) + 1u) < (uint32_t)arg_0xc)
    {
        ebp = ((uint32_t)ebp) + 1u;
        goto L_1000223b;
    }
E_1000226e:;
    l_40.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    t31 = XI_CALL_AT(-60, (uintptr_t)(*arg1)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 1u, (uintptr_t)arg1);
    *out_ebx = in_ebx;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = in_ebp;
    return ((uint32_t)t31 & 0xffffff00u) | 1u;
L_10002282:;
E_10002282:;
    if (arg_0xc == 0)
    {
        goto L_10002399;
    }
    ebp = 0u;
    esi = (uintptr_t)arg2;
L_10002290:;
E_10002290:;
    if (l_2c.f_0 != 0)
    {
        eax = l_2c.f_0;
        edi = ((struct o_100013c0_t3 *)&l_28.p_4)->f_0 + (l_28.f_0 * (uint32_t)ebp);
    E_100022a5:;
        ebx = eax;
    L_100022a7:;
    E_100022a7:;
        t22 = ((((((*((uint16_t *)edi)) & 0x7c00u) << 3u) | ((*((uint16_t *)edi)) & 0x3e0u)) << 3u) | ((*((uint16_t *)edi)) & 0x1fu)) << 3u;
        l_40.f_0 = t22;
        *out_eax = t22;
        *out_edx = (*((uint16_t *)edi)) & 0x3e0u;
        t23 = *((uint16_t *)edi);
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t24 = (AppMainLoop_SwapRedBlue(t22, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t25 = (uint32_t)(*out_edx);
        *((uint32_t *)esi) = t24;
        if (ebx != 1u)
        {
            ebx = (uint32_t)ebx - 1u;
            esi = (uintptr_t)(((uint32_t *)esi) + (1));
            edi = (uintptr_t)(((uint16_t *)edi) + (1));
            goto L_100022a7;
        }
        edx = t25;
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
    }
E_100022df:;
    if ((((uint32_t)ebp) + 1u) < (uint32_t)arg_0xc)
    {
        ebp = ((uint32_t)ebp) + 1u;
        goto L_10002290;
    }
E_100022e8:;
    l_40.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    t26 = XI_CALL_AT(-60, (uintptr_t)(*arg1)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 1u, (uintptr_t)arg1);
    *out_ebx = in_ebx;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = in_ebp;
    return ((uint32_t)t26 & 0xffffff00u) | 1u;
L_100022fc:;
E_100022fc:;
    if (arg_0xc == 0)
    {
        goto L_10002399;
    }
    ebp = 0u;
    esi = (uintptr_t)arg2;
L_1000230a:;
E_1000230a:;
    if (l_2c.f_0 != 0)
    {
        eax = l_2c.f_0;
        ecx = ((struct o_100013c0_t3 *)&l_28.p_4)->f_0;
        edi = ((struct o_100013c0_t3 *)&l_28.p_4)->f_0 + (l_28.f_0 * (uint32_t)ebp);
    E_1000231f:;
        ebx = eax;
    L_10002321:;
    E_10002321:;
        t17 = (uint32_t)((uintptr_t *)edi)[0] & 0xffffffu;
        l_40.f_0 = t17;
        *out_eax = t17;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t18 = (AppMainLoop_SwapRedBlue(t17, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t19 = (uint32_t)(*out_ecx);
        t20 = (*out_edx);
        *((uint32_t *)esi) = t18;
        if (ebx != 1u)
        {
            ecx = t19;
            edx = t20;
            ebx = (uint32_t)ebx - 1u;
            esi = (uintptr_t)(((uint32_t *)esi) + (1));
            edi = (uintptr_t)(((unsigned char *)((uintptr_t *)edi) + 3));
            goto L_10002321;
        }
        edx = t20;
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
    }
E_1000233c:;
    if ((((uint32_t)ebp) + 1u) < (uint32_t)arg_0xc)
    {
        ebp = ((uint32_t)ebp) + 1u;
        goto L_1000230a;
    }
E_10002345:;
    l_40.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    t21 = XI_CALL_AT(-60, (uintptr_t)(*arg1)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 1u, (uintptr_t)arg1);
    *out_ebx = in_ebx;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = in_ebp;
    return ((uint32_t)t21 & 0xffffff00u) | 1u;
L_10002359:;
E_10002359:;
    if (arg_0xc == 0)
    {
        goto L_10002399;
    }
    ebp = 0u;
    esi = (uintptr_t)arg2;
L_10002363:;
E_10002363:;
    if (l_2c.f_0 != 0)
    {
        eax = l_2c.f_0;
        ecx = ((struct o_100013c0_t3 *)&l_28.p_4)->f_0;
        edi = ((struct o_100013c0_t3 *)&l_28.p_4)->f_0 + (l_28.f_0 * (uint32_t)ebp);
    E_10002378:;
        ebx = eax;
    L_1000237a:;
    E_1000237a:;
        l_40.f_0 = *((uintptr_t *)edi);
        *out_eax = *((uintptr_t *)edi);
        *out_ecx = ecx;
        *out_edx = edx;
        t13 = *((uintptr_t *)edi);
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t14 = (AppMainLoop_SwapRedBlue(t13, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t15 = (uint32_t)(*out_ecx);
        t16 = (*out_edx);
        *((uint32_t *)esi) = t14;
        if (ebx != 1u)
        {
            ecx = t15;
            edx = t16;
            ebx = (uint32_t)ebx - 1u;
            esi = (uintptr_t)(((uint32_t *)esi) + (1));
            edi = (uintptr_t)(((uintptr_t *)edi) + (1));
            goto L_1000237a;
        }
        edx = t16;
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
    }
E_10002390:;
    if ((((uint32_t)ebp) + 1u) < (uint32_t)arg_0xc)
    {
        ebp = ((uint32_t)ebp) + 1u;
        goto L_10002363;
    }
L_10002399:;
E_10002399:;
    l_40.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    t32 = XI_CALL_AT(-60, (uintptr_t)(*arg1)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 1u, (uintptr_t)arg1);
    *out_ebx = in_ebx;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = in_ebp;
    return ((uint32_t)t32 & 0xffffff00u) | 1u;
}

#undef l_20
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_ProbeDeviceCaps(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) Gfx_ProbeDeviceCaps(((a0) == 0x10002168u ? 1u : (a0) == 0x10002170u ? 2u : (a0) == 0x10002184u ? 3u : (a0) == 0x10002186u ? 4u : (a0) == 0x1000218fu ? 5u : (a0) == 0x1000219eu ? 6u : (a0) == 0x100021a5u ? 7u : (a0) == 0x100021acu ? 8u : (a0) == 0x100021b1u ? 9u : (a0) == 0x100021b3u ? 10u : (a0) == 0x100021bbu ? 11u : (a0) == 0x100021cau ? 12u : (a0) == 0x100021d1u ? 13u : (a0) == 0x100021d8u ? 14u : (a0) == 0x100021dau ? 15u : (a0) == 0x100021e1u ? 16u : (a0) == 0x100021e3u ? 17u : (a0) == 0x100021e8u ? 18u : (a0) == 0x100021efu ? 19u : (a0) == 0x100021f6u ? 20u : (a0) == 0x100021fdu ? 21u : (a0) == 0x10002204u ? 22u : (a0) == 0x1000220bu ? 23u : (a0) == 0x10002210u ? 24u : (a0) == 0x10002212u ? 25u : (a0) == 0x10002214u ? 26u : (a0) == 0x10002226u ? 27u : (a0) == 0x1000222du ? 28u : (a0) == 0x1000223bu ? 29u : (a0) == 0x10002250u ? 30u : (a0) == 0x10002265u ? 31u : (a0) == 0x1000226eu ? 32u : (a0) == 0x10002282u ? 33u : (a0) == 0x10002290u ? 34u : (a0) == 0x100022a5u ? 35u : (a0) == 0x100022a7u ? 36u : (a0) == 0x100022dfu ? 37u : (a0) == 0x100022e8u ? 38u : (a0) == 0x100022fcu ? 39u : (a0) == 0x1000230au ? 40u : (a0) == 0x1000231fu ? 41u : (a0) == 0x10002321u ? 42u : (a0) == 0x1000233cu ? 43u : (a0) == 0x10002345u ? 44u : (a0) == 0x10002359u ? 45u : (a0) == 0x10002363u ? 46u : (a0) == 0x10002378u ? 47u : (a0) == 0x1000237au ? 48u : (a0) == 0x10002390u ? 49u : (a0) == 0x10002399u ? 50u : 0u), (struct o_10002040_v107 **)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (struct o_10001520_v178 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
