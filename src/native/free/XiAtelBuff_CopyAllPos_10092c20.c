/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10092c20 */
#define XI_TYPED
#include "XiAtelBuff_CopyAllPos_10092c20.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "fn_10026e90_10026e90.h"

uintptr_t XiAtelBuff_CopyAllPos(uint32_t pnx_entry, struct o_10092c20_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10092c20_1 *machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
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
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    struct o_10092c20_v287 *t31;
    struct o_10014390_v780 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uint32_t t48;
    struct o_10092c20_v287 *t49;
    struct o_10092c20_v287 *t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    struct o_10092c20_v287 *t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10092c20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10092c32;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10092c20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10092c3c;
        case 3:
            eax = (*out_eax);
            self = ((struct o_10092c20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10092c40;
        case 4:
            eax = (*out_eax);
            self = ((struct o_10092c20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10092c44;
        case 5:
            eax = (*out_eax);
            self = ((struct o_10092c20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10092c48;
        case 6:
            eax = (*out_eax);
            self = ((struct o_10092c20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10092c4c;
        case 7:
            eax = (*out_eax);
            self = ((struct o_10092c20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10092c54;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092ce2;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092cec;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092cfb;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092d05;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092d17;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092d23;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092d33;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092d3f;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092d51;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092d5d;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092d6d;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092d79;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092d91;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092db3;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092dbf;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092dcf;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092ddb;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092df0;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092e02;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092e15;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092e27;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092e3c;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092e4e;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092e61;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092e73;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092ee9;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092ef3;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092f02;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10092f0c;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10092f21;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10092f2d;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10092f3d;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10092f49;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10092f5b;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10092f67;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10092f77;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10092c20_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10092f83;
        default:
            break;
    }
    if ((((uint32_t)self->f_120 >> 8u) & 2u) == 0u)
    {
        eax = self->f_120;
    }
    else
    {
        eax = self->f_120;
    E_10092c32:;
        if (self->f_ee_1 == 0u)
        {
            goto L_10092c54;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_ee_1;
    E_10092c3c:;
        if (((uint8_t)eax) == 1u)
        {
            goto L_10092c54;
        }
    E_10092c40:;
        if (((uint8_t)eax) == 2u)
        {
            goto L_10092c54;
        }
    E_10092c44:;
        if (((uint8_t)eax) == 6u)
        {
            goto L_10092c54;
        }
    E_10092c48:;
        if (((uint8_t)eax) == 7u)
        {
            goto L_10092c54;
        }
    E_10092c4c:;
        if (((uint8_t)eax) != 8u)
        {
            goto L_10092f83;
        }
    L_10092c54:;
    E_10092c54:;
        t1 = (uintptr_t)(&self->f_a0->p_34);
        *out_eax = t1;
        *out_edx = in_edx;
        t2 = fn_10026e90((struct o_10026e90_0 *)t1, (struct o_10026e90_1 *)(&self->a_0[1]), out_edx);
        t3 = (*out_edx);
        t4 = (uintptr_t)(&self->f_a0->p_5fc);
        *out_ecx = t4;
        t5 = self->f_a0;
        t6 = fn_10026e90((struct o_10026e90_0 *)t4, (struct o_10026e90_1 *)(&self->a_0[1]), out_edx);
        t7 = (*out_ecx);
        t5->f_608 = 0x3f800000u;
        t8 = (uintptr_t)(&self->f_a0->p_5c4);
        *out_edx = t8;
        t9 = fn_10026e90((struct o_10026e90_0 *)t8, (struct o_10026e90_1 *)(&self->a_0[1]), out_edx);
        t10 = (*out_edx);
        *out_edx = t10;
        t11 = (uintptr_t)self->f_a0;
        CXiControlActor_SetVec4((struct o_100a57c0_0 *)t11, (uintptr_t)(&self->a_0[1]), out_edx);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        t14 = (uintptr_t)(&self->f_a0->p_c4);
        *out_eax = t14;
        *out_ecx = t12;
        *out_edx = t13;
        t15 = fn_10026e90((struct o_10026e90_0 *)t14, (struct o_10026e90_1 *)(&self->a_0[1]), out_edx);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        t18 = (uintptr_t)(&self->f_a0->p_44);
        t19 = (uintptr_t)self->f_a0;
        t20 = fn_10026e90((struct o_10026e90_0 *)t18, (struct o_10026e90_1 *)(&self->f_14), out_edx);
        if ((xi_fsw((double)((struct o_10005a40_v6653 *)t18)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)((struct o_10005a40_v6653 *)t18)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            ebx = t18;
            ebp = t19;
        }
        else
        {
            eax = xi_fsw((double)((struct o_10005a40_v6653 *)t18)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            ebx = t18;
            ebp = t19;
        E_10092ce2:;
            d21 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebx)->f_0) - ((double)g_10329d2c));
            ((struct o_10005a40_v6653 *)ebx)->f_0 = (float)((float)d21);
        }
    E_10092cec:;
        if (!(((double)((struct o_10005a40_v6653 *)ebx)->f_0) < ((double)g_10329d28)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebx)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebx)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_10092cfb:;
            d22 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebx)->f_0) + ((double)g_10329d2c));
            ((struct o_10005a40_v6653 *)ebx)->f_0 = (float)((float)d22);
        }
    E_10092d05:;
        d23 = (double)((struct o_10014390_v724 *)ebp)->f_48;
        if ((xi_fsw(d23, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d23, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d23, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_10092d17:;
            d24 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)ebp)->f_48) - ((double)g_10329d2c));
            ((struct o_10014390_v724 *)ebp)->f_48 = (float)((float)d24);
        }
    E_10092d23:;
        d25 = (double)((struct o_10014390_v724 *)ebp)->f_48;
        if (!(d25 < ((double)g_10329d28)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d25, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d25, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_10092d33:;
            d26 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)ebp)->f_48) + ((double)g_10329d2c));
            ((struct o_10014390_v724 *)ebp)->f_48 = (float)((float)d26);
        }
    E_10092d3f:;
        d27 = (double)((struct o_10014390_v737 *)ebp)->f_4c;
        if ((xi_fsw(d27, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d27, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d27, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_10092d51:;
            d28 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)ebp)->f_4c) - ((double)g_10329d2c));
            ((struct o_10014390_v737 *)ebp)->f_4c = (float)((float)d28);
        }
    E_10092d5d:;
        d29 = (double)((struct o_10014390_v737 *)ebp)->f_4c;
        if (!(d29 < ((double)g_10329d28)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_10092d6d:;
            d30 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)ebp)->f_4c) + ((double)g_10329d2c));
            ((struct o_10014390_v737 *)ebp)->f_4c = (float)((float)d30);
        }
    E_10092d79:;
        t31 = self->f_a0;
        *out_eax = eax;
        *out_edx = (uintptr_t)t31->f_0;
        t32 = t31->f_0;
        t33 = XI_CALL_AT(-16, (uintptr_t)t32->f_318, 0x12u, (uintptr_t)0u, (uintptr_t)t31, (uintptr_t)0u, 0u);
        t34 = (*out_ecx);
        t35 = (*out_edx);
        if (t33 == 0)
        {
            eax = t33;
            ecx = t34;
            edx = t35;
            ebx = (uintptr_t)t31;
        E_10092d91:;
            *out_eax = eax;
            t36 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_10014390_v791 *)ebx)->f_61c), (struct o_10026e90_1 *)(&self->f_14), out_edx);
            d37 = (double)((struct o_10014390_v791 *)ebx)->f_61c;
            if ((xi_fsw(d37, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d37, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                ebp = (uintptr_t)(&((struct o_10014390_v791 *)ebx)->f_61c);
            }
            else
            {
                eax = xi_fsw(d37, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                ebp = (uintptr_t)(&((struct o_10014390_v791 *)ebx)->f_61c);
            E_10092db3:;
                d38 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebp)->f_0) - ((double)g_10329d2c));
                ((struct o_10005a40_v6653 *)ebp)->f_0 = (float)((float)d38);
            }
        E_10092dbf:;
            if (!(((double)((struct o_10005a40_v6653 *)ebp)->f_0) < ((double)g_10329d28)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebp)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebp)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_10092dcf:;
                d39 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebp)->f_0) + ((double)g_10329d2c));
                ((struct o_10005a40_v6653 *)ebp)->f_0 = (float)((float)d39);
            }
        E_10092ddb:;
            d40 = (double)((struct o_10014390_v821 *)ebx)->f_620;
            if ((xi_fsw(d40, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d40, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d40, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            E_10092df0:;
                d41 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v821 *)ebx)->f_620) - ((double)g_10329d2c));
                ((struct o_10014390_v821 *)ebx)->f_620 = (float)((float)d41);
            }
        E_10092e02:;
            d42 = (double)((struct o_10014390_v821 *)ebx)->f_620;
            if (!(d42 < ((double)g_10329d28)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d42, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d42, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_10092e15:;
                d43 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v821 *)ebx)->f_620) + ((double)g_10329d2c));
                ((struct o_10014390_v821 *)ebx)->f_620 = (float)((float)d43);
            }
        E_10092e27:;
            d44 = (double)((struct o_10014390_v834 *)ebx)->f_624;
            if ((xi_fsw(d44, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d44, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d44, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            E_10092e3c:;
                d45 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v834 *)ebx)->f_624) - ((double)g_10329d2c));
                ((struct o_10014390_v834 *)ebx)->f_624 = (float)((float)d45);
            }
        E_10092e4e:;
            d46 = (double)((struct o_10014390_v834 *)ebx)->f_624;
            if (d46 < ((double)g_10329d28))
            {
            E_10092e61:;
                d47 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v834 *)ebx)->f_624) + ((double)g_10329d2c));
                ((struct o_10014390_v834 *)ebx)->f_624 = (float)((float)d47);
            }
        }
    E_10092e73:;
        t48 = self->f_14;
        t49 = self->f_a0;
        t49->f_e4 = t48;
        t50 = self->f_18;
        t49->f_e8 = t50;
        t51 = self->f_1c;
        t49->f_ec = t51;
        t52 = self->f_20;
        t49->f_f0 = t52;
        t53 = self->f_14;
        t54 = self->f_a0;
        t54->f_e4 = t53;
        t55 = self->f_18;
        t54->f_e8 = t55;
        t56 = self->f_1c;
        t54->f_ec = t56;
        t57 = self->f_20;
        t54->f_f0 = t57;
        t58 = (uintptr_t)(&self->f_a0->p_44);
        *out_eax = (uintptr_t)t54;
        t59 = (uintptr_t)self->f_a0;
        t60 = fn_10026e90((struct o_10026e90_0 *)t58, (struct o_10026e90_1 *)(&self->f_14), out_edx);
        if ((xi_fsw((double)((struct o_10005a40_v6653 *)t58)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)((struct o_10005a40_v6653 *)t58)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            ebx = t58;
            edi = t59;
        }
        else
        {
            eax = xi_fsw((double)((struct o_10005a40_v6653 *)t58)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            ebx = t58;
            edi = t59;
        E_10092ee9:;
            d61 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebx)->f_0) - ((double)g_10329d2c));
            ((struct o_10005a40_v6653 *)ebx)->f_0 = (float)((float)d61);
        }
    E_10092ef3:;
        if (!(((double)((struct o_10005a40_v6653 *)ebx)->f_0) < ((double)g_10329d28)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebx)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebx)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_10092f02:;
            d62 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebx)->f_0) + ((double)g_10329d2c));
            ((struct o_10005a40_v6653 *)ebx)->f_0 = (float)((float)d62);
        }
    E_10092f0c:;
        d63 = (double)((struct o_10014390_v724 *)edi)->f_48;
        if ((xi_fsw(d63, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d63, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d63, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_10092f21:;
            d64 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)edi)->f_48) - ((double)g_10329d2c));
            ((struct o_10014390_v724 *)edi)->f_48 = (float)((float)d64);
        }
    E_10092f2d:;
        d65 = (double)((struct o_10014390_v724 *)edi)->f_48;
        if (!(d65 < ((double)g_10329d28)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d65, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d65, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_10092f3d:;
            d66 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)edi)->f_48) + ((double)g_10329d2c));
            ((struct o_10014390_v724 *)edi)->f_48 = (float)((float)d66);
        }
    E_10092f49:;
        d67 = (double)((struct o_10014390_v737 *)edi)->f_4c;
        if ((xi_fsw(d67, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d67, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d67, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_10092f5b:;
            d68 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)edi)->f_4c) - ((double)g_10329d2c));
            ((struct o_10014390_v737 *)edi)->f_4c = (float)((float)d68);
        }
    E_10092f67:;
        d69 = (double)((struct o_10014390_v737 *)edi)->f_4c;
        if (!(d69 < ((double)g_10329d28)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d69, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d69, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_10092f77:;
            d70 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)edi)->f_4c) + ((double)g_10329d2c));
            ((struct o_10014390_v737 *)edi)->f_4c = (float)((float)d70);
        }
    }
L_10092f83:;
E_10092f83:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_CopyAllPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a12) XiAtelBuff_CopyAllPos(((a0) == 0x10092c32u ? 1u : (a0) == 0x10092c3cu ? 2u : (a0) == 0x10092c40u ? 3u : (a0) == 0x10092c44u ? 4u : (a0) == 0x10092c48u ? 5u : (a0) == 0x10092c4cu ? 6u : (a0) == 0x10092c54u ? 7u : (a0) == 0x10092ce2u ? 8u : (a0) == 0x10092cecu ? 9u : (a0) == 0x10092cfbu ? 10u : (a0) == 0x10092d05u ? 11u : (a0) == 0x10092d17u ? 12u : (a0) == 0x10092d23u ? 13u : (a0) == 0x10092d33u ? 14u : (a0) == 0x10092d3fu ? 15u : (a0) == 0x10092d51u ? 16u : (a0) == 0x10092d5du ? 17u : (a0) == 0x10092d6du ? 18u : (a0) == 0x10092d79u ? 19u : (a0) == 0x10092d91u ? 20u : (a0) == 0x10092db3u ? 21u : (a0) == 0x10092dbfu ? 22u : (a0) == 0x10092dcfu ? 23u : (a0) == 0x10092ddbu ? 24u : (a0) == 0x10092df0u ? 25u : (a0) == 0x10092e02u ? 26u : (a0) == 0x10092e15u ? 27u : (a0) == 0x10092e27u ? 28u : (a0) == 0x10092e3cu ? 29u : (a0) == 0x10092e4eu ? 30u : (a0) == 0x10092e61u ? 31u : (a0) == 0x10092e73u ? 32u : (a0) == 0x10092ee9u ? 33u : (a0) == 0x10092ef3u ? 34u : (a0) == 0x10092f02u ? 35u : (a0) == 0x10092f0cu ? 36u : (a0) == 0x10092f21u ? 37u : (a0) == 0x10092f2du ? 38u : (a0) == 0x10092f3du ? 39u : (a0) == 0x10092f49u ? 40u : (a0) == 0x10092f5bu ? 41u : (a0) == 0x10092f67u ? 42u : (a0) == 0x10092f77u ? 43u : (a0) == 0x10092f83u ? 44u : 0u), (struct o_10092c20_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10092c20_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
