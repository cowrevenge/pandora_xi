/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a630 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Gfx_do_CreateVertexBuffer_1006a630.h"
#include "Gfx_CreateVertexBuffer_1006a020.h"
#include "Gfx_forward_indirect_shared_step_1006a9d0.h"
#include "Mem_AllocObject_10028640.h"

uintptr_t Gfx_do_CreateVertexBuffer(uint32_t pnx_entry, struct o_1006a630_1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, struct o_1006a630_1 *machine_ebp, struct o_10003710_v59 *machine_ebx, struct o_10001520_v178 *machine_edi, struct o_10003640_1 *machine_esi, uintptr_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1006a630_v375 **)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1006a630_v468 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_1006a630_v375 *l_1c;
    float l_18;
    float l_14;
    float l_10;
    struct o_1006a630_v468 *l_c;
    uint32_t l_8;
    struct o_10005a40_v6653 l_4;
#endif
    double d10;
    double d30;
    double d31;
    double d5;
    double d53;
    double d54;
    double d6;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    double loc_10_f;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    double loc_4_f;
    uint32_t loc_8;
    struct o_1006a630_13 *t1;
    struct o_100224d0_v779 **t11;
    uintptr_t t12;
    struct o_1006a630_13 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_1006a630_13 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_10004f10_18 *t20;
    struct o_1006a630_13 *t21;
    uint32_t t22;
    uintptr_t t23;
    struct o_1006a630_13 *t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    struct o_1006a630_v375 *t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    struct o_1006a630_13 *t40;
    struct o_100224d0_v779 **t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uintptr_t t60;
    struct o_1006a630_v375 *t61;
    uint32_t t62;
    struct o_1006a630_v468 *t63;
    uint32_t t64;
    struct o_100224d0_v779 **t65;
    struct o_100224d0_v779 *t66;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t7;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1006a686;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_8 = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1006a68c;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_8 = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1006a699;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_8 = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1006a69f;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_8 = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1006a6ae;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_8 = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1006a6b4;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_8 = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1006a6c2;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_8 = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1006a6c9;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_8 = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1006a6d3;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_8 = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1006a6d8;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_8 = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1006a6e6;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10_f = l_10;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1006a714;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10_f = l_10;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1006a72e;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10_f = l_10;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1006a735;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10_f = l_10;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1006a751;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1006a77f;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = (uintptr_t)l_1c;
            loc_8 = l_8;
            goto E_1006a7aa;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = (uintptr_t)l_1c;
            loc_8 = l_8;
            goto E_1006a7be;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = (uintptr_t)l_1c;
            loc_8 = l_8;
            goto E_1006a7c2;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = (uintptr_t)l_1c;
            loc_8 = l_8;
            goto E_1006a878;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = (uintptr_t)l_1c;
            loc_8 = l_8;
            goto E_1006a880;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = (uintptr_t)l_1c;
            loc_8 = l_8;
            goto E_1006a892;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1006a89f;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1006a8ad;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = (uintptr_t)l_1c;
            goto E_1006a8dc;
        case 26:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = (uintptr_t)l_1c;
            goto E_1006a8e4;
        case 27:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = (uintptr_t)l_1c;
            goto E_1006a99a;
        case 28:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = (uintptr_t)l_1c;
            goto E_1006a9b2;
        case 29:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = (uintptr_t)l_1c;
            goto E_1006a9b4;
        case 30:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1006a9be;
        default:
            break;
    }
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_c = (struct o_1006a630_v468 *)self;
    (XI_AT(-48) Gfx_forward_indirect_shared_step((struct o_1006a9d0_0 *)self, (uint32_t)in_edx, out_ecx, out_edx));
    *(uint32_t *)&l_14 = 0x47c35000u;
    t1 = ((struct o_1006a630_13 *)arg_0x4);
    self->f_1c = (uintptr_t)t1;
    *(uint32_t *)&l_18 = 0x47c35000u;
    t2 = t1->f_10;
    t3 = t1->f_0;
    t4 = t1->f_4;
    d5 = (double)g_1032c0fc;
    self->f_10 = t2;
    *(uint32_t *)&l_10 = 0xc7c35000u;
    if (((int32_t)t1->f_0) <= 0)
    {
        ecx = (uintptr_t)t1;
        edx = t2;
        ebx = (uintptr_t)(((unsigned char *)t1 + XI_BY(0x14, 0x1c) + ((int32_t)t3) * 12));
        esi = (uintptr_t)(&t1->a_14[0]);
        edi = (uintptr_t)(&((struct o_n22781 *)&t1->a_14[(int32_t)((uint32_t)t4)])->a_0[(int32_t)t3]);
        loc_14 = 0x47c35000u;
        loc_18 = 0x47c35000u;
        loc_10 = 0xc7c35000u;
        x0 = d5;
    }
    else
    {
        eax = t1->f_0;
        ecx = (uintptr_t)t1;
        ebx = (uintptr_t)(((unsigned char *)t1 + XI_BY(0x14, 0x1c) + ((int32_t)t3) * 12));
        esi = (uintptr_t)(&t1->a_14[0]);
        edi = (uintptr_t)(&((struct o_n22781 *)&t1->a_14[(int32_t)((uint32_t)t4)])->a_0[(int32_t)t3]);
        x0 = d5;
    E_1006a686:;
        l_8 = (uint32_t)eax;
        edx = (uintptr_t)((struct o_10003710_t3 *)esi);
        loc_14 = 0x47c35000u;
        loc_18 = 0x47c35000u;
        loc_10 = 0xc7c35000u;
        loc_8 = (uint32_t)eax;
    L_1006a68c:;
    E_1006a68c:;
        if (!(((double)((struct o_10005a40_v6653 *)edx)->f_0) < cow_bits2f(loc_18)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edx)->f_0, cow_bits2f(loc_18), (*pnx_top), 1u, in_fswx));
        }
        else
        {
        E_1006a699:;
            *(uint32_t *)&l_18 = *(uint32_t *)&(*((float *)edx));
            eax = *(uint32_t *)&(*((float *)edx));
            loc_18 = *(uint32_t *)&(*((float *)edx));
        }
    E_1006a69f:;
        if ((xi_fsw((double)((struct o_10005a40_v6653 *)edx)->f_0, cow_bits2f(loc_10), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)((struct o_10005a40_v6653 *)edx)->f_0, cow_bits2f(loc_10), (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
        E_1006a6ae:;
            *(uint32_t *)&l_10 = *(uint32_t *)&(*((float *)edx));
            eax = *(uint32_t *)&(*((float *)edx));
            loc_10 = *(uint32_t *)&(*((float *)edx));
        }
    E_1006a6b4:;
        d6 = (double)((struct o_10020ba0_v534 *)edx)->f_4;
        if (!(d6 < cow_bits2f(loc_14)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d6, cow_bits2f(loc_14), (*pnx_top), 1u, in_fswx));
        }
        else
        {
        E_1006a6c2:;
            t7 = *(uint32_t *)&((struct o_1000b7c0_v349 *)edx)->f_4;
            *(uint32_t *)&l_14 = t7;
            eax = t7;
            loc_14 = t7;
        }
    E_1006a6c9:;
        d8 = (double)((struct o_10020ba0_v534 *)edx)->f_4;
        if (x0 < d8)
        {
        E_1006a6d3:;
            x0 = (double)((struct o_10020ba0_v534 *)edx)->f_4;
        }
    E_1006a6d8:;
        l_8 = (uint32_t)(loc_8 - 1u);
        if (loc_8 != 1u)
        {
            eax = loc_8 - 1u;
            edx = (uint32_t)edx + 0xcu;
            loc_8 = loc_8 - 1u;
            goto L_1006a68c;
        }
        edx = (uint32_t)edx + 0xcu;
    }
E_1006a6e6:;
    self->f_20 = 0x152u;
    d9 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, cow_bits2f(loc_10) - cow_bits2f(loc_18)));
    l_10 = (float)((float)((double)((float)d9)));
    d10 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, x0 - cow_bits2f(loc_14)));
    l_4.f_0 = (float)((float)((double)((float)d10)));
    if (((struct o_1006a630_v277 *)ecx)->f_10 == 0u)
    {
        loc_10_f = (double)((float)d9);
        loc_4_f = (double)((float)d10);
    }
    else
    {
        eax = ((struct o_1006a630_v277 *)ecx)->f_10;
        loc_10_f = (double)((float)d9);
        loc_4_f = (double)((float)d10);
    E_1006a714:;
        l_30.f_0 = 1u;
        l_34.f_0 = 0u;
        l_38.f_0 = (uint32_t)eax;
        l_3c.f_0 = 0x152u;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            l_34.f_0 = 0u;
            l_30.f_0 = 1u;
            t11 = ((struct o_100224d0_v779 **)(XI_AT(-64) Gfx_CreateVertexBuffer(0x152u, (uint32_t)eax, (uint32_t)(*out_edi), (uint32_t)(*out_esi))));
        }
        t12 = (*out_edx);
        t13 = ((struct o_1006a630_13 *)arg_0x4);
        self->f_4 = t11;
        ecx = (uintptr_t)t13;
        edx = t12;
        loc_14 = *(uint32_t *)&l_14;
        loc_18 = *(uint32_t *)&l_18;
        loc_10_f = (double)l_10;
        loc_4_f = (double)l_4.f_0;
    }
E_1006a72e:;
    if (((struct o_1006a630_v290 *)ecx)->f_c != 0u)
    {
        eax = ((struct o_1006a630_v290 *)ecx)->f_c;
    E_1006a735:;
        l_30.f_0 = 1u;
        l_34.f_0 = 0u;
        l_38.f_0 = (uint32_t)(((uint32_t)eax) * 3u);
        t14 = self->f_20;
        l_3c.f_0 = t14;
        *out_eax = (uint32_t)eax;
        *out_edx = t14;
        {
            l_34.f_0 = 0u;
            l_30.f_0 = 1u;
            t15 = (XI_AT(-64) Gfx_CreateVertexBuffer(t14, ((uint32_t)eax) * 3u, (uint32_t)(*out_edi), (uint32_t)(*out_esi)));
        }
        t16 = (*out_edx);
        t17 = ((struct o_1006a630_13 *)arg_0x4);
        self->f_8 = (struct o_100224d0_v779 **)t15;
        ecx = (uintptr_t)t17;
        edx = t16;
        loc_14 = *(uint32_t *)&l_14;
        loc_18 = *(uint32_t *)&l_18;
        loc_10_f = (double)l_10;
        loc_4_f = (double)l_4.f_0;
    }
E_1006a751:;
    l_30.f_0 = 4u;
    t18 = ((struct o_1006a630_v305 *)ecx)->f_8;
    self->f_c = t18;
    t19 = (uint32_t)((struct o_1006a630_v305 *)ecx)->f_8 * 2u;
    l_34.f_0 = t19;
    t20 = ((struct o_10004f10_18 *)(XI_AT(-56) Mem_AllocObject(t19, t19, 4u, edx, out_ecx, out_edx)));
    t21 = ((struct o_1006a630_13 *)arg_0x4);
    self->f_18 = (uint16_t *)t20;
    t22 = t21->f_c;
    self->f_14 = t22;
    if (t21->f_10 == 0u)
    {
        ecx = (uintptr_t)t21;
        edx = t22;
        ebp = (uintptr_t)self;
    }
    else
    {
        eax = t21->f_10;
    E_1006a77f:;
        l_30.f_0 = 0u;
        l_34.f_0 = (uintptr_t)(&l_1c);
        l_38.f_0 = (uint32_t)eax;
        l_3c.f_0 = 0u;
        t23 = (uintptr_t)self->f_4;
        l_40.f_0 = t23;
        XI_CALL_AT(-44, (uintptr_t)(*self->f_4)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_4), (uintptr_t)0u, 5u, (uintptr_t)t23, (uintptr_t)0u, (uintptr_t)((uint32_t)eax), (uintptr_t)(&l_1c), (uintptr_t)0u);
        t24 = ((struct o_1006a630_13 *)arg_0x4);
        arg_0x8 = 0u;
        if (((int32_t)t24->f_8) <= 0)
        {
            edx = t24->f_8;
            ebp = (uintptr_t)self;
            loc_1c = (uintptr_t)l_1c;
            goto L_1006a892;
        }
        ecx = 0u;
        ebp = (uintptr_t)self;
        loc_1c = (uintptr_t)l_1c;
    L_1006a7aa:;
    E_1006a7aa:;
        t25 = ((struct o_1006a630_v329 *)edi)->f_0_4;
        ((struct o_1006a630_v331 *)ebp)->f_18[(int32_t)((uint32_t)ecx)] = (uint16_t)((uint16_t)t25);
        if (((int32_t)t25) <= 0)
        {
            edi = (uintptr_t)((((struct o_1006a630_v329 *)edi) + (1)));
        }
        else
        {
            eax = t25;
            edi = (uintptr_t)((((struct o_1006a630_v329 *)edi) + (1)));
        E_1006a7be:;
            l_8 = (uint32_t)eax;
            loc_8 = (uint32_t)eax;
        L_1006a7c2:;
        E_1006a7c2:;
            t26 = *(uint32_t *)&((struct o_1006a630_v339 *)esi)->a_0[((struct o_1006a630_v329 *)edi)->f_0_2].f_0;
            t27 = ((struct o_1006a630_v329 *)edi)->f_0_2;
            ((struct o_1006a630_v342 *)loc_1c)->f_0 = t26;
            t28 = *(uint32_t *)&((struct o_1006a630_v339 *)esi)->a_0[(int32_t)t27].f_4;
            ((struct o_1006a630_v342 *)loc_1c)->f_4 = t28;
            t29 = ((struct o_1006a630_v339 *)esi)->a_0[(int32_t)t27].f_8;
            ((struct o_1006a630_v342 *)loc_1c)->f_8 = t29;
            d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1006a630_v339 *)esi)->a_0[(int32_t)t27].f_0) - ((double)l_18)) * ((double)l_10));
            ((struct o_1006a630_v342 *)loc_1c)->f_1c = (float)((float)d30);
            d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1006a630_v339 *)esi)->a_0[(int32_t)t27].f_4) - ((double)l_14)) * ((double)l_4.f_0));
            ((struct o_1006a630_v342 *)loc_1c)->f_20 = (float)((float)d31);
            t32 = ((struct o_1006a630_v358 *)ebx)->a_0[((struct o_1006a630_v329 *)edi)->f_2_2].f_0;
            t33 = ((struct o_1006a630_v329 *)edi)->f_2_2;
            ((struct o_1006a630_v342 *)loc_1c)->f_c = t32;
            t34 = ((struct o_1006a630_v358 *)ebx)->a_0[(int32_t)t33].f_4;
            ((struct o_1006a630_v342 *)loc_1c)->f_10 = t34;
            t35 = ((struct o_1006a630_v358 *)ebx)->a_0[(int32_t)t33].f_8;
            ((struct o_1006a630_v342 *)loc_1c)->f_14 = t35;
            l_30.f_0 = (uintptr_t)(&((struct o_1006a630_v342 *)loc_1c)->f_c);
            XI_CALL_AT(-44, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->f_a4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)(&((struct o_1006a630_v342 *)loc_1c)->f_c));
            t36 = ((struct o_1006a630_v358 *)ebx)->a_0[(int32_t)t33].f_c;
            l_1c->f_18 = t36;
            t37 = (l_1c + (1));
            l_1c = t37;
            t38 = l_8 - 1u;
            t39 = l_8;
            l_8 = t38;
            if (t39 != 1u)
            {
                edi = (uintptr_t)((((struct o_1006a630_v329 *)edi) + (1)));
                loc_8 = t38;
                loc_1c = (uintptr_t)t37;
                goto L_1006a7c2;
            }
            edi = (uintptr_t)((((struct o_1006a630_v329 *)edi) + (1)));
            loc_1c = (uintptr_t)t37;
        E_1006a878:;
            ecx = arg_0x8;
            ebp = (uintptr_t)l_c;
        }
    E_1006a880:;
        t40 = ((struct o_1006a630_13 *)arg_0x4);
        arg_0x8 = (uint32_t)ecx + 1u;
        if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)t40->f_8))
        {
            ecx = (uint32_t)ecx + 1u;
            goto L_1006a7aa;
        }
        edx = (uintptr_t)t40;
    L_1006a892:;
    E_1006a892:;
        t41 = ((struct o_1006a630_v390 *)ebp)->f_4;
        l_30.f_0 = (uintptr_t)t41;
        *out_edx = edx;
        XI_CALL_AT(-44, (uintptr_t)(*t41)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)(*t41), (uintptr_t)0u, 1u, (uintptr_t)t41);
        t42 = (*out_edx);
        ecx = (uintptr_t)((struct o_1006a630_13 *)arg_0x4);
        edx = t42;
    }
E_1006a89f:;
    t43 = ((struct o_1006a630_v399 *)ecx)->f_c;
    t44 = ((struct o_1006a630_v399 *)ecx)->f_c;
    ((struct o_1006a630_v401 *)ebp)->f_14 = t43;
    if (t44 == 0u)
    {
        eax = t43;
    }
    else
    {
    E_1006a8ad:;
        l_30.f_0 = 0u;
        l_34.f_0 = (uintptr_t)(&l_1c);
        t45 = ((struct o_1006a630_v290 *)ecx)->f_c * 3u;
        l_38.f_0 = t45;
        l_3c.f_0 = 0u;
        t46 = (uintptr_t)((struct o_1006a630_v407 *)ebp)->f_8;
        l_40.f_0 = t46;
        XI_CALL_AT(-44, (uintptr_t)(*((struct o_1006a630_v407 *)ebp)->f_8)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t45, (uintptr_t)0u, 5u, (uintptr_t)t46, (uintptr_t)0u, (uintptr_t)t45, (uintptr_t)(&l_1c), (uintptr_t)0u);
        t47 = (*out_ecx);
        t48 = ((struct o_1006a630_v407 *)ebp)->f_14;
        arg_0x8 = 0u;
        if (((int32_t)t48) <= 0)
        {
            eax = t48;
            ecx = t47;
            goto L_1006a9b4;
        }
        loc_1c = (uintptr_t)l_1c;
    L_1006a8dc:;
    E_1006a8dc:;
        arg_0x4 = 3u;
    L_1006a8e4:;
    E_1006a8e4:;
        t49 = *(uint32_t *)&((struct o_1006a630_v339 *)esi)->a_0[((struct o_1006a630_v329 *)edi)->f_0_2].f_0;
        t50 = ((struct o_1006a630_v329 *)edi)->f_0_2;
        ((struct o_1006a630_v342 *)loc_1c)->f_0 = t49;
        t51 = *(uint32_t *)&((struct o_1006a630_v339 *)esi)->a_0[(int32_t)t50].f_4;
        ((struct o_1006a630_v342 *)loc_1c)->f_4 = t51;
        t52 = ((struct o_1006a630_v339 *)esi)->a_0[(int32_t)t50].f_8;
        ((struct o_1006a630_v342 *)loc_1c)->f_8 = t52;
        d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1006a630_v339 *)esi)->a_0[(int32_t)t50].f_0) - ((double)l_18)) * ((double)l_10));
        ((struct o_1006a630_v342 *)loc_1c)->f_1c = (float)((float)d53);
        d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1006a630_v339 *)esi)->a_0[(int32_t)t50].f_4) - ((double)l_14)) * ((double)l_4.f_0));
        ((struct o_1006a630_v342 *)loc_1c)->f_20 = (float)((float)d54);
        t55 = ((struct o_1006a630_v358 *)ebx)->a_0[((struct o_1006a630_v329 *)edi)->f_2_2].f_0;
        t56 = ((struct o_1006a630_v329 *)edi)->f_2_2;
        ((struct o_1006a630_v342 *)loc_1c)->f_c = t55;
        t57 = ((struct o_1006a630_v358 *)ebx)->a_0[(int32_t)t56].f_4;
        ((struct o_1006a630_v342 *)loc_1c)->f_10 = t57;
        t58 = ((struct o_1006a630_v358 *)ebx)->a_0[(int32_t)t56].f_8;
        ((struct o_1006a630_v342 *)loc_1c)->f_14 = t58;
        l_30.f_0 = (uintptr_t)(&((struct o_1006a630_v342 *)loc_1c)->f_c);
        XI_CALL_AT(-44, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->f_a4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)(&((struct o_1006a630_v342 *)loc_1c)->f_c));
        t59 = ((struct o_1006a630_v358 *)ebx)->a_0[(int32_t)t56].f_c;
        t60 = arg_0x4;
        l_1c->f_18 = t59;
        t61 = (l_1c + (1));
        l_1c = t61;
        arg_0x4 = (uint32_t)t60 - 1u;
        if (t60 != 1u)
        {
            edi = (uintptr_t)((((struct o_1006a630_v329 *)edi) + (1)));
            loc_1c = (uintptr_t)t61;
            goto L_1006a8e4;
        }
        edi = (uintptr_t)((((struct o_1006a630_v329 *)edi) + (1)));
        loc_1c = (uintptr_t)t61;
    E_1006a99a:;
        t62 = arg_0x8 + 1u;
        t63 = l_c;
        t64 = l_c->f_14;
        arg_0x8 = t62;
        if (((int32_t)t62) < ((int32_t)t64))
        {
            goto L_1006a8dc;
        }
        eax = t62;
        ecx = (uintptr_t)t63;
    E_1006a9b2:;
        ebp = (uintptr_t)((struct o_1006a630_v469 *)ecx);
    L_1006a9b4:;
    E_1006a9b4:;
        t65 = ((struct o_1006a630_v469 *)ebp)->f_8;
        l_30.f_0 = (uintptr_t)t65;
        *out_eax = (uint32_t)eax;
        *out_edx = (uintptr_t)(*t65);
        t66 = *t65;
        t67 = XI_CALL_AT(-44, (uintptr_t)t66->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t65);
        t68 = (*out_edx);
        eax = t67;
        edx = t68;
    }
E_1006a9be:;
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    *out_edx = edx;
    return eax;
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
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_do_CreateVertexBuffer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a12) Gfx_do_CreateVertexBuffer(((a0) == 0x1006a686u ? 1u : (a0) == 0x1006a68cu ? 2u : (a0) == 0x1006a699u ? 3u : (a0) == 0x1006a69fu ? 4u : (a0) == 0x1006a6aeu ? 5u : (a0) == 0x1006a6b4u ? 6u : (a0) == 0x1006a6c2u ? 7u : (a0) == 0x1006a6c9u ? 8u : (a0) == 0x1006a6d3u ? 9u : (a0) == 0x1006a6d8u ? 10u : (a0) == 0x1006a6e6u ? 11u : (a0) == 0x1006a714u ? 12u : (a0) == 0x1006a72eu ? 13u : (a0) == 0x1006a735u ? 14u : (a0) == 0x1006a751u ? 15u : (a0) == 0x1006a77fu ? 16u : (a0) == 0x1006a7aau ? 17u : (a0) == 0x1006a7beu ? 18u : (a0) == 0x1006a7c2u ? 19u : (a0) == 0x1006a878u ? 20u : (a0) == 0x1006a880u ? 21u : (a0) == 0x1006a892u ? 22u : (a0) == 0x1006a89fu ? 23u : (a0) == 0x1006a8adu ? 24u : (a0) == 0x1006a8dcu ? 25u : (a0) == 0x1006a8e4u ? 26u : (a0) == 0x1006a99au ? 27u : (a0) == 0x1006a9b2u ? 28u : (a0) == 0x1006a9b4u ? 29u : (a0) == 0x1006a9beu ? 30u : 0u), (struct o_1006a630_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (struct o_1006a630_1 *)(uintptr_t)(a8), (struct o_10003710_v59 *)(uintptr_t)(a9), (struct o_10001520_v178 *)(uintptr_t)(a10), (struct o_10003640_1 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
