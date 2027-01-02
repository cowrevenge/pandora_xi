/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10092f90 */
#define XI_TYPED
#include "XiEvent_update_event_position_10092f90.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "fn_10026e90_10026e90.h"

void XiEvent_update_event_position(uint32_t pnx_entry, struct o_10092f90_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10092f90_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d70;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t27;
    struct o_10092f90_v398 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t4;
    uintptr_t t45;
    struct o_10092f90_v452 *t46;
    struct o_10092f90_v333 *t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_10092f90_v333 *t5;
    uintptr_t t50;
    uintptr_t t51;
    struct o_10092f90_v452 *t52;
    struct o_10092f90_v333 *t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    float *t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t7;
    uintptr_t t71;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092fa2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092faa;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092fb4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092fb8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092fbc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092fc0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092fc4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092fcc;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100930be;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100930c8;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100930d7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100930e1;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100930f3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100930ff;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1009310f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1009311b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1009312d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10093139;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10093149;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10093155;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1009317f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100931a2;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100931ae;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100931be;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100931ca;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100931e0;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100931f2;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10093205;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10093217;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1009322c;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1009323e;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10093251;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10093263;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1009330d;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10093317;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10093326;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10093330;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10093342;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1009334e;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1009335e;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1009336a;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1009337c;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10093388;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10093398;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100933a4;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100933be;
        default:
            break;
    }
    if ((((uint32_t)self->f_120 >> 8u) & 2u) != 0u)
    {
        eax = self->f_120;
    E_10092fa2:;
        if (((int8_t)eax) < 0)
        {
        E_10092faa:;
            if (self->f_ee == 0u)
            {
                goto L_10092fcc;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_ee;
        E_10092fb4:;
            if (((uint8_t)eax) == 1u)
            {
                goto L_10092fcc;
            }
        E_10092fb8:;
            if (((uint8_t)eax) == 2u)
            {
                goto L_10092fcc;
            }
        E_10092fbc:;
            if (((uint8_t)eax) == 6u)
            {
                goto L_10092fcc;
            }
        E_10092fc0:;
            if (((uint8_t)eax) == 7u)
            {
                goto L_10092fcc;
            }
        E_10092fc4:;
            if (((uint8_t)eax) != 8u)
            {
                goto L_100933be;
            }
        L_10092fcc:;
        E_10092fcc:;
            t1 = (uintptr_t)(&self->f_d4->f_260->a_140[0]);
            t2 = (uintptr_t)(&self->f_a0->a_4[12]);
            fn_10026e90((struct o_10026e90_0 *)t2, (struct o_10026e90_1 *)t1, out_edx);
            t3 = (uintptr_t)(&self->f_d4->f_260->a_140[0]);
            t4 = (uintptr_t)(&self->f_a0->a_f4[322]);
            t5 = self->f_a0;
            fn_10026e90((struct o_10026e90_0 *)t4, (struct o_10026e90_1 *)t3, out_edx);
            t5->f_608 = 0x3f800000u;
            t6 = (uintptr_t)(&self->f_d4->f_260->a_140[0]);
            t7 = (uintptr_t)(&self->f_a0->a_f4[308]);
            *out_edx = t7;
            fn_10026e90((struct o_10026e90_0 *)t7, (struct o_10026e90_1 *)t6, out_edx);
            t8 = (*out_edx);
            t9 = (uintptr_t)(&self->f_d4->f_260->a_140[0]);
            CXiControlActor_SetVec4((struct o_100a57c0_0 *)self->f_a0, t9, out_edx);
            t10 = (uintptr_t)(&self->f_d4->f_260->a_140[0]);
            t11 = (uintptr_t)(&self->f_a0->a_74[20]);
            *out_ecx = t11;
            fn_10026e90((struct o_10026e90_0 *)t11, (struct o_10026e90_1 *)t10, out_edx);
            t12 = (*out_ecx);
            t13 = (uintptr_t)(&self->f_d4->f_260->f_150);
            t14 = (uintptr_t)(&self->f_a0->a_4[16]);
            *out_eax = t13;
            t15 = (uintptr_t)self->f_a0;
            t16 = fn_10026e90((struct o_10026e90_0 *)t14, (struct o_10026e90_1 *)t13, out_edx);
            if ((xi_fsw((double)(*((float *)t14)), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw((double)(*((float *)t14)), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                ebx = t15;
                edi = t14;
            }
            else
            {
                eax = xi_fsw((double)(*((float *)t14)), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                ebx = t15;
                edi = t14;
            E_100930be:;
                d17 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edi)->f_0) - ((double)g_10329d2c));
                ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d17);
            }
        E_100930c8:;
            if (!(((double)((struct o_10005a40_v6653 *)edi)->f_0) < ((double)g_10329d28)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_100930d7:;
                d18 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edi)->f_0) + ((double)g_10329d2c));
                ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d18);
            }
        E_100930e1:;
            d19 = (double)((struct o_10014390_v724 *)ebx)->f_48;
            if ((xi_fsw(d19, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d19, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d19, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            E_100930f3:;
                d20 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)ebx)->f_48) - ((double)g_10329d2c));
                ((struct o_10014390_v724 *)ebx)->f_48 = (float)((float)d20);
            }
        E_100930ff:;
            d21 = (double)((struct o_10014390_v724 *)ebx)->f_48;
            if (!(d21 < ((double)g_10329d28)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_1009310f:;
                d22 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)ebx)->f_48) + ((double)g_10329d2c));
                ((struct o_10014390_v724 *)ebx)->f_48 = (float)((float)d22);
            }
        E_1009311b:;
            d23 = (double)((struct o_10014390_v737 *)ebx)->f_4c;
            if ((xi_fsw(d23, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d23, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d23, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            E_1009312d:;
                d24 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)ebx)->f_4c) - ((double)g_10329d2c));
                ((struct o_10014390_v737 *)ebx)->f_4c = (float)((float)d24);
            }
        E_10093139:;
            d25 = (double)((struct o_10014390_v737 *)ebx)->f_4c;
            if (!(d25 < ((double)g_10329d28)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d25, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d25, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_10093149:;
                d26 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)ebx)->f_4c) + ((double)g_10329d2c));
                ((struct o_10014390_v737 *)ebx)->f_4c = (float)((float)d26);
            }
        E_10093155:;
            t27 = (uintptr_t)self->f_a0;
            *out_eax = eax;
            *out_edx = (uintptr_t)self->f_a0->f_0;
            t28 = self->f_a0->f_0;
            t29 = (uintptr_t)self->f_d4->f_260;
            t30 = XI_CALL_AT(-12, (uintptr_t)t28->a_0[6].f_48_4, 0x12u, (uintptr_t)0u, (uintptr_t)t27, (uintptr_t)0u, 0u);
            t31 = (*out_ecx);
            t32 = (*out_edx);
            if (t30 == 0)
            {
                eax = t30;
                ecx = t31;
                edx = t32;
                ebx = (uint32_t)t29 + 0x150u;
                edi = t27;
            E_1009317f:;
                *out_eax = eax;
                t33 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_10014390_v791 *)edi)->f_61c), (struct o_10026e90_1 *)ebx, out_edx);
                d34 = (double)((struct o_10014390_v791 *)edi)->f_61c;
                if ((xi_fsw(d34, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d34, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    ebp = (uintptr_t)(&((struct o_10014390_v791 *)edi)->f_61c);
                }
                else
                {
                    eax = xi_fsw(d34, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    ebp = (uintptr_t)(&((struct o_10014390_v791 *)edi)->f_61c);
                E_100931a2:;
                    d35 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebp)->f_0) - ((double)g_10329d2c));
                    ((struct o_10005a40_v6653 *)ebp)->f_0 = (float)((float)d35);
                }
            E_100931ae:;
                if (!(((double)((struct o_10005a40_v6653 *)ebp)->f_0) < ((double)g_10329d28)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebp)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebp)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_100931be:;
                    d36 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebp)->f_0) + ((double)g_10329d2c));
                    ((struct o_10005a40_v6653 *)ebp)->f_0 = (float)((float)d36);
                }
            E_100931ca:;
                d37 = (double)((struct o_10014390_v821 *)edi)->f_620;
                if ((xi_fsw(d37, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d37, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d37, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_100931e0:;
                    d38 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v821 *)edi)->f_620) - ((double)g_10329d2c));
                    ((struct o_10014390_v821 *)edi)->f_620 = (float)((float)d38);
                }
            E_100931f2:;
                d39 = (double)((struct o_10014390_v821 *)edi)->f_620;
                if (!(d39 < ((double)g_10329d28)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d39, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d39, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_10093205:;
                    d40 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v821 *)edi)->f_620) + ((double)g_10329d2c));
                    ((struct o_10014390_v821 *)edi)->f_620 = (float)((float)d40);
                }
            E_10093217:;
                d41 = (double)((struct o_10014390_v834 *)edi)->f_624;
                if ((xi_fsw(d41, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d41, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d41, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_1009322c:;
                    d42 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v834 *)edi)->f_624) - ((double)g_10329d2c));
                    ((struct o_10014390_v834 *)edi)->f_624 = (float)((float)d42);
                }
            E_1009323e:;
                d43 = (double)((struct o_10014390_v834 *)edi)->f_624;
                if (d43 < ((double)g_10329d28))
                {
                E_10093251:;
                    d44 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v834 *)edi)->f_624) + ((double)g_10329d2c));
                    ((struct o_10014390_v834 *)edi)->f_624 = (float)((float)d44);
                }
            }
        E_10093263:;
            t45 = self->f_d4->f_260->f_150;
            t46 = self->f_d4->f_260;
            t47 = self->f_a0;
            t47->f_e4 = t45;
            t48 = t46->f_154;
            t47->f_e8 = t48;
            t49 = t46->f_158;
            t47->f_ec = t49;
            t50 = t46->f_15c;
            t47->f_f0 = t50;
            t51 = self->f_d4->f_260->f_150;
            t52 = self->f_d4->f_260;
            t53 = self->f_a0;
            t53->f_e4 = t51;
            t54 = t52->f_154;
            t53->f_e8 = t54;
            t55 = t52->f_158;
            t53->f_ec = t55;
            t56 = t52->f_15c;
            t53->f_f0 = t56;
            t57 = (uintptr_t)(&self->f_d4->f_260->f_150);
            t58 = (float *)(&self->f_a0->a_4[16]);
            *out_eax = t56;
            t59 = (uintptr_t)self->f_a0;
            t60 = fn_10026e90((struct o_10026e90_0 *)t58, (struct o_10026e90_1 *)t57, out_edx);
            if ((xi_fsw((double)(*t58), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw((double)(*t58), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                ebx = t59;
                edi = (uintptr_t)t58;
            }
            else
            {
                eax = xi_fsw((double)(*t58), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                ebx = t59;
                edi = (uintptr_t)t58;
            E_1009330d:;
                d61 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edi)->f_0) - ((double)g_10329d2c));
                ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d61);
            }
        E_10093317:;
            if (!(((double)((struct o_10005a40_v6653 *)edi)->f_0) < ((double)g_10329d28)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_10093326:;
                d62 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edi)->f_0) + ((double)g_10329d2c));
                ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d62);
            }
        E_10093330:;
            d63 = (double)((struct o_10014390_v724 *)ebx)->f_48;
            if ((xi_fsw(d63, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d63, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d63, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            E_10093342:;
                d64 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)ebx)->f_48) - ((double)g_10329d2c));
                ((struct o_10014390_v724 *)ebx)->f_48 = (float)((float)d64);
            }
        E_1009334e:;
            d65 = (double)((struct o_10014390_v724 *)ebx)->f_48;
            if (!(d65 < ((double)g_10329d28)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d65, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d65, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_1009335e:;
                d66 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)ebx)->f_48) + ((double)g_10329d2c));
                ((struct o_10014390_v724 *)ebx)->f_48 = (float)((float)d66);
            }
        E_1009336a:;
            d67 = (double)((struct o_10014390_v737 *)ebx)->f_4c;
            if ((xi_fsw(d67, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d67, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d67, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            E_1009337c:;
                d68 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)ebx)->f_4c) - ((double)g_10329d2c));
                ((struct o_10014390_v737 *)ebx)->f_4c = (float)((float)d68);
            }
        E_10093388:;
            d69 = (double)((struct o_10014390_v737 *)ebx)->f_4c;
            if (d69 < ((double)g_10329d28))
            {
            E_10093398:;
                d70 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)ebx)->f_4c) + ((double)g_10329d2c));
                ((struct o_10014390_v737 *)ebx)->f_4c = (float)((float)d70);
            }
        E_100933a4:;
            t71 = self->f_d4->f_260->f_154;
            self->f_e4 = t71;
        }
    }
L_100933be:;
E_100933be:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_update_event_position(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a11) XiEvent_update_event_position(((a0) == 0x10092fa2u ? 1u : (a0) == 0x10092faau ? 2u : (a0) == 0x10092fb4u ? 3u : (a0) == 0x10092fb8u ? 4u : (a0) == 0x10092fbcu ? 5u : (a0) == 0x10092fc0u ? 6u : (a0) == 0x10092fc4u ? 7u : (a0) == 0x10092fccu ? 8u : (a0) == 0x100930beu ? 9u : (a0) == 0x100930c8u ? 10u : (a0) == 0x100930d7u ? 11u : (a0) == 0x100930e1u ? 12u : (a0) == 0x100930f3u ? 13u : (a0) == 0x100930ffu ? 14u : (a0) == 0x1009310fu ? 15u : (a0) == 0x1009311bu ? 16u : (a0) == 0x1009312du ? 17u : (a0) == 0x10093139u ? 18u : (a0) == 0x10093149u ? 19u : (a0) == 0x10093155u ? 20u : (a0) == 0x1009317fu ? 21u : (a0) == 0x100931a2u ? 22u : (a0) == 0x100931aeu ? 23u : (a0) == 0x100931beu ? 24u : (a0) == 0x100931cau ? 25u : (a0) == 0x100931e0u ? 26u : (a0) == 0x100931f2u ? 27u : (a0) == 0x10093205u ? 28u : (a0) == 0x10093217u ? 29u : (a0) == 0x1009322cu ? 30u : (a0) == 0x1009323eu ? 31u : (a0) == 0x10093251u ? 32u : (a0) == 0x10093263u ? 33u : (a0) == 0x1009330du ? 34u : (a0) == 0x10093317u ? 35u : (a0) == 0x10093326u ? 36u : (a0) == 0x10093330u ? 37u : (a0) == 0x10093342u ? 38u : (a0) == 0x1009334eu ? 39u : (a0) == 0x1009335eu ? 40u : (a0) == 0x1009336au ? 41u : (a0) == 0x1009337cu ? 42u : (a0) == 0x10093388u ? 43u : (a0) == 0x10093398u ? 44u : (a0) == 0x100933a4u ? 45u : (a0) == 0x100933beu ? 46u : 0u), (struct o_10092f90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10092f90_1 *)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
