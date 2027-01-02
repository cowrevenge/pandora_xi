/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a60e0 */
#define XI_TYPED
#include "XiControlActor_do_sceVu0InnerProduct_100a60e0.h"
#include "sceVu0InnerProduct_10027530.h"

uintptr_t XiControlActor_do_sceVu0InnerProduct(uintptr_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d1;
    double d3;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    double x0;
    if ((*((uint8_t *)((unsigned char *)&g_10487f58.a_4[9] + 1))) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10487f58.a_4[9] + 1)));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10487f58.a_4[9] + 1)));
        d1 = (double)((struct o_100a60e0_0 *)arg1)->f_8;
        if (d1 != ((double)g_103295d8))
        {
            goto L_100a6118;
        }
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        if (((double)((struct o_100a60e0_0 *)arg1)->f_0) == ((double)g_103295d8))
        {
            goto L_100a6216;
        }
    L_100a6118:;
        t2 = sceVu0InnerProduct((struct o_10003890_v392 *)arg1, (struct o_10003890_v392 *)(((struct o_10487f64 *)&g_10487f58.a_4[2])), pnx_st, pnx_top, pnx_fcw);
        d3 = xi_fpop(pnx_st, pnx_top);
        if (((double)((struct o_10487f64 *)&g_10487f58.a_4[2])->f_0) != ((double)g_103295d8))
        {
            eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10487f64 *)&g_10487f58.a_4[2])->f_0, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            x0 = d3;
            goto L_100a614c;
        }
        eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10487f64 *)&g_10487f58.a_4[2])->f_0, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = d3;
        if (((double)(*((float *)&g_10487f58.a_4[4]))) == ((double)g_103295d8))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)&g_10487f58.a_4[4])), (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            goto L_100a6193;
        }
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)&g_10487f58.a_4[4])), (double)g_103295d8, (*pnx_top), 1u, in_fswx));
    L_100a614c:;
        if (!(x0 < ((double)g_103295d8)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
            goto L_100a6195;
        }
        t4 = *(uint32_t *)&g_1035bbbc;
        t5 = *(uint32_t *)&g_1035bbc0;
        *(uint32_t *)&((struct o_10487f64 *)&g_10487f58.a_4[2])->f_0 = *(uint32_t *)&g_1035bbb8;
        t6 = g_1035bbc4;
        *(uint32_t *)&(*((float *)&g_10487f58.a_4[3])) = (uint32_t)t4;
        *(uint32_t *)&(*((float *)&g_10487f58.a_4[4])) = (uint32_t)t5;
        *(&g_10487f58.a_4[5]) = t6;
        XI_CALL_AT(-8, (uintptr_t)c_100a6070, 0x7u, (uintptr_t)t6, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)0u);
    L_100a6216:;
        *(uint32_t *)&((struct o_100a60e0_0 *)arg1)->f_0 = *(uint32_t *)&((struct o_10487f64 *)&g_10487f58.a_4[2])->f_0;
        t13 = *(uint32_t *)&(*((float *)&g_10487f58.a_4[3]));
        *(uint32_t *)&((struct o_100a60e0_0 *)arg1)->f_4 = (uint32_t)t13;
        *(uint32_t *)&((struct o_100a60e0_0 *)arg1)->f_8 = *(uint32_t *)&(*((float *)&g_10487f58.a_4[4]));
        t14 = *(&g_10487f58.a_4[5]);
        ((struct o_100a60e0_0 *)arg1)->f_c = t14;
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    return eax;
L_100a6193:;
L_100a6195:;
    d7 = (double)((struct o_100a60e0_0 *)arg1)->f_4;
    d8 = (double)((struct o_100a60e0_0 *)arg1)->f_8;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * d7) + xi_fr(pnx_fcw, ((double)((struct o_100a60e0_0 *)arg1)->f_0) * ((double)((struct o_100a60e0_0 *)arg1)->f_0))) + xi_fr(pnx_fcw, d8 * d8)))) - xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&g_10487f58.a_4[3]))) * ((double)(*((float *)&g_10487f58.a_4[3])))) + xi_fr(pnx_fcw, ((double)(*((float *)&g_10487f58.a_4[4]))) * ((double)(*((float *)&g_10487f58.a_4[4]))))) + xi_fr(pnx_fcw, ((double)((struct o_10487f64 *)&g_10487f58.a_4[2])->f_0) * ((double)((struct o_10487f64 *)&g_10487f58.a_4[2])->f_0))))));
    if ((xi_fsw(d9, (double)g_1032df8c, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        *(uint32_t *)&((struct o_10487f64 *)&g_10487f58.a_4[2])->f_0 = *(uint32_t *)&((struct o_100a60e0_0 *)arg1)->f_0;
        t10 = *(uint32_t *)&((struct o_100a60e0_0 *)arg1)->f_4;
        *(uint32_t *)&(*((float *)&g_10487f58.a_4[3])) = (uint32_t)t10;
        t11 = *(uint32_t *)&((struct o_100a60e0_0 *)arg1)->f_8;
        *(uint32_t *)&(*((float *)&g_10487f58.a_4[4])) = (uint32_t)t11;
        t12 = ((struct o_100a60e0_0 *)arg1)->f_c;
        *(&g_10487f58.a_4[5]) = t12;
    }
    goto L_100a6216;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_do_sceVu0InnerProduct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) XiControlActor_do_sceVu0InnerProduct((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
