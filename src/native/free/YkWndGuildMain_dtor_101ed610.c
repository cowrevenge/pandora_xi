/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed610 */
#define XI_TYPED
#include "YkWndGuildMain_dtor_101ed610.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void YkWndGuildMain_dtor(struct o_101ed5f0_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    self->f_0 = (struct o_10001cc0_1 *)c_10339fa0;
    if (g_106636b0 == 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        esi = (uintptr_t)g_106636b0;
        t1 = (uintptr_t)((struct o_101ecc70_v9 *)esi)->f_8;
        ((struct o_101ecc70_v9 *)esi)->f_0 = (struct o_101da160_v5 *)c_10339f70;
        if (t1 == 0)
        {
            eax = t1;
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            eax = t1;
            *out_eax = eax;
            t2 = (uint32_t)(XI_AT(-8) operator_delete(eax, out_eax, out_ecx));
            t3 = (uint32_t)(*out_ecx);
            t4 = (uint32_t)(*out_edx);
            ((struct o_101ecc70_v9 *)esi)->f_8 = 0;
            eax = t2;
            ecx = t3;
            edx = t4;
        }
        *out_eax = eax;
        t5 = (uint32_t)(XI_AT(-20) operator_delete((uintptr_t)((struct o_101ecc70_v9 *)esi), out_eax, out_ecx));
        t6 = (uint32_t)(*out_ecx);
        t7 = (uint32_t)(*out_edx);
        g_106636b0 = 0;
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    if (g_106636b4 != 0)
    {
        esi = (uintptr_t)g_106636b4;
        t8 = (uintptr_t)((struct o_101ed610_v22 *)esi)->f_8;
        ((struct o_101ed610_v22 *)esi)->f_0 = (struct o_101da160_v5 *)c_10339f44;
        if (t8 == 0)
        {
            eax = t8;
        }
        else
        {
            eax = t8;
            *out_eax = eax;
            t9 = (uint32_t)(XI_AT(-20) operator_delete(eax, out_eax, out_ecx));
            t10 = (uint32_t)(*out_ecx);
            t11 = (uint32_t)(*out_edx);
            ((struct o_101ed610_v22 *)esi)->f_8 = 0;
            eax = t9;
            ecx = t10;
            edx = t11;
        }
        *out_eax = eax;
        t12 = (uint32_t)(XI_AT(-20) operator_delete((uintptr_t)((struct o_101ed610_v22 *)esi), out_eax, out_ecx));
        t13 = (uint32_t)(*out_ecx);
        t14 = (uint32_t)(*out_edx);
        g_106636b4 = 0;
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    if (g_106636b8 != 0)
    {
        esi = (uintptr_t)g_106636b8;
        t15 = (uintptr_t)((struct o_101ed390_v9 *)esi)->f_8;
        ((struct o_101ed390_v9 *)esi)->f_0 = (struct o_101da160_v5 *)c_10339f18;
        if (t15 == 0)
        {
            eax = t15;
        }
        else
        {
            eax = t15;
            *out_eax = eax;
            t16 = (uint32_t)(XI_AT(-20) operator_delete(eax, out_eax, out_ecx));
            t17 = (uint32_t)(*out_ecx);
            t18 = (uint32_t)(*out_edx);
            ((struct o_101ed390_v9 *)esi)->f_8 = 0;
            eax = t16;
            ecx = t17;
            edx = t18;
        }
        *out_eax = eax;
        t19 = (uint32_t)(XI_AT(-20) operator_delete((uintptr_t)((struct o_101ed390_v9 *)esi), out_eax, out_ecx));
        t20 = (uint32_t)(*out_edx);
        g_106636b8 = 0;
        eax = t19;
        edx = t20;
    }
    self->f_0 = (struct o_10001cc0_1 *)c_10333360;
    *out_edx = edx;
    CTkObject_dtor();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildMain_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndGuildMain_dtor((struct o_101ed5f0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
