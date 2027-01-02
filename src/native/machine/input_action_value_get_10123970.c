/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123970 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "input_action_value_get_10123970.h"

uintptr_t input_action_value_get_10123970(uint32_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    double d11;
    double d12;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    double x1;
    if ((g_1036cf60[(int32_t)((uint32_t)arg_0x8)] & (uint32_t)g_1036e3a0) != 0u)
    {
        eax = arg_0x8;
        edx = g_1036e3a0;
        goto L_10123995;
    }
    eax = arg_0x8;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return (uint32_t)eax;
L_10123995:;
    if (g_104dfd98 == 0)
    {
        goto L_101239bd;
    }
    ecx = g_104dfd98;
    if (((struct o_10014220_v6 *)ecx)->f_4194 == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10014220_v6 *)ecx)->f_4194;
        goto L_101239bd;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10014220_v6 *)ecx)->f_4194;
    if (eax == 4u)
    {
        goto L_101239b3;
    }
    if (eax != 5u)
    {
        goto L_101239bd;
    }
L_101239b3:;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
L_101239bd:;
    t1 = *(uint32_t *)(r_1036d0d8 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12));
    t2 = *(uint32_t *)(r_1036d0d8 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12));
    arg_0x8 = t1;
    if (t2 != 0u)
    {
        ecx = t1;
        edi = (uintptr_t)((r_1036d0d8 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12)));
        goto L_101239e8;
    }
    ecx = t1;
    edi = (uintptr_t)((r_1036d0d8 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12)));
    if ((*(uintptr_t *)(r_1036d0d8 + 4 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12))) != 0)
    {
        edx = *(uintptr_t *)(r_1036d0d8 + 4 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12));
        goto L_101239e8;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
L_101239e8:;
    t3 = *(uintptr_t *)(r_1036d0d8 + 4 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12));
    if ((*(uintptr_t *)(r_1036d0d8 + 4 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12))) != 0)
    {
        esi = (uintptr_t)((r_1036d0d8 + 4 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12)));
        eax = t3;
        loc_4 = t3;
        goto L_10123a0b;
    }
    esi = (uintptr_t)((r_1036d0d8 + 4 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12)));
    eax = t3;
    loc_4 = t3;
    if (((uint32_t)ecx) == 0u)
    {
        goto L_10123a0f;
    }
    *out_edx = edx;
    return XI_CALL_AT(0, (uintptr_t)((uint32_t)arg_0x8), 0x17u, (uintptr_t)eax, (uintptr_t)((uint32_t)ecx), (uintptr_t)edx, 2u, (uintptr_t)arg_0x4, (uintptr_t)((uint32_t)arg_0x8));
L_10123a0b:;
    if (((uint32_t)ecx) != 0u)
    {
        goto L_10123a1c;
    }
L_10123a0f:;
    if (eax == 0)
    {
        goto L_10123a1c;
    }
    *out_edx = edx;
    return XI_CALL_AT(0, (uintptr_t)loc_4, 0x17u, (uintptr_t)eax, (uintptr_t)((uint32_t)ecx), (uintptr_t)edx, 2u, (uintptr_t)arg_0x4, (uintptr_t)((uint32_t)arg_0x8));
L_10123a1c:;
    reg_eax = eax;
    *out_edx = edx;
    t4 = XI_CALL_AT(-12, (uintptr_t)((uint32_t)arg_0x8), 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d7));
    *out_edx = t6;
    t8 = XI_CALL_AT(-12, (uintptr_t)(*((uintptr_t *)esi)), 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    d12 = (double)xi_as_f32((uint32_t)arg_0x8);
    if (!(d12 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t8 & 0xffff0000u) | ((uint16_t)xi_fsw(d12, (double)g_103295d8, (*pnx_top), 2u, 0u));
        ecx = t9;
        edx = t10;
        x1 = d12;
        x0 = d11;
    }
    else
    {
        eax = ((uint32_t)t8 & 0xffff0000u) | ((uint16_t)xi_fsw(d12, (double)g_103295d8, (*pnx_top), 2u, 0u));
        ecx = t9;
        edx = t10;
        x1 = d12;
        x0 = d11;
        x1 = xi_fr(pnx_fcw, x1 * ((double)g_1032a3f0));
    }
    if (!(x0 < ((double)g_103295d8)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 2u, 0u));
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 2u, 0u));
        x0 = xi_fr(pnx_fcw, x0 * ((double)g_1032a3f0));
    }
    if ((xi_fsw(x1, x0, (*pnx_top), 0u, 0u) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x1, x0, (*pnx_top), 0u, 0u) & 0x4100u;
        goto L_10123a67;
    }
    eax = xi_fsw(x1, x0, (*pnx_top), 0u, 0u) & 0x4100u;
    reg_eax = (uint32_t)eax;
    t13 = XI_CALL_AT(-12, (uintptr_t)((struct o_100013c0_t3 *)edi)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    return t13;
L_10123a67:;
    reg_eax = (uint32_t)eax;
    t14 = XI_CALL_AT(-12, (uintptr_t)(*((uintptr_t *)esi)), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    return t14;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define input_action_value_get_10123970(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a2) input_action_value_get_10123970((a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
