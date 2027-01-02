/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc900 */
#define XI_TYPED
#include "Entry_CompareKey_101bc900.h"
#include "TextInputFiles_GetUsed_101bc9b0.h"
#include "YkCommon_CompareMapped_101c88a0.h"
#include "fn_10312980_10312980.h"

uintptr_t Entry_CompareKey(struct o_101bc900_0 *self, struct o_101bbe60_v248 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uint32_t of;
    uint32_t sf;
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
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    *out_edx = in_edx;
    t1 = self->a_0[0].f_8;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (TextInputFiles_GetUsed((struct o_10145760_0 *)arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (t2 == t1)
    {
        edx = t3;
        ebx = t1;
        goto L_101bc922;
    }
    return 1u;
L_101bc922:;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        goto L_101bc93c;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    if (eax == 2u)
    {
        goto L_101bc980;
    }
    if (eax == 3u)
    {
        goto L_101bc980;
    }
L_101bc93c:;
    if (eax == 1u)
    {
        goto L_101bc980;
    }
    zf = eax == 1u;
    sf = ((int32_t)((uint32_t)eax - 1u)) < 0;
    of = (((uint32_t)eax ^ 1u) & ((uint32_t)eax ^ ((uint32_t)eax - 1u))) >> 0x1fu;
    if (zf || (sf != of))
    {
        goto L_101bc965;
    }
    if (((int32_t)eax) > 3)
    {
        goto L_101bc965;
    }
    t4 = self->a_0[0].f_4;
    *out_eax = t4;
    *out_edx = arg1->f_0;
    t5 = arg1->f_0;
    t6 = XI_CALL_AT(-24, (uintptr_t)((struct o_100083d0_v160 *)t5)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    t9 = (XI_AT(-32) YkCommon_CompareMapped(0u, t6, reg_ebp, (*out_ebx), reg_edi, t8, reg_esi, reg_ebp, (struct o_1015dc10_r *)(*out_ebx), (struct o_10004f10_18 *)reg_edi, reg_esi, t6, t4, ebx, 1u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return t9;
L_101bc965:;
    t10 = self->a_0[0].f_4;
    *out_eax = t10;
    *out_edx = arg1->f_0;
    t11 = arg1->f_0;
    t12 = XI_CALL_AT(-20, (uintptr_t)((struct o_100083d0_v160 *)t11)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    t15 = fn_10312980((struct x_menu_conf1 *)t12, (void *)t10, ebx, 0u);
    return t15;
L_101bc980:;
    t16 = self->a_0[0].f_4;
    *out_eax = t16;
    *out_edx = arg1->f_0;
    t17 = arg1->f_0;
    t18 = XI_CALL_AT(-20, (uintptr_t)((struct o_100083d0_v160 *)t17)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ebx = ebx;
    t21 = XI_CALL_AT(-4, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)t20, 5u, (uintptr_t)t18, (uintptr_t)t16, (uintptr_t)ebx, (uintptr_t)in_edi, (uintptr_t)in_esi);
    *out_ebx = in_ebx;
    return t21;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Entry_CompareKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) Entry_CompareKey((struct o_101bc900_0 *)(uintptr_t)(a0), (struct o_101bbe60_v248 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
