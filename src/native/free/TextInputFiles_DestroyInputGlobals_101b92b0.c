/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b92b0 */
#define XI_TYPED
#include "TextInputFiles_DestroyInputGlobals_101b92b0.h"
#include "FsCandidateItem_set_base_vtable_101b45b0.h"
#include "FsHistory_dtor_reset_member_helper_101a1460.h"
#include "FsWordCompletion_dtor_101baf90.h"
#include "operator_delete_10311bf0.h"

void TextInputFiles_DestroyInputGlobals(uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100013c0_t3 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_100013c0_t3 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    struct o_100013c0_t3 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_100013c0_t3 *t34;
    uintptr_t t35;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100013c0_t3 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_106626a0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_106626a0;
        *out_eax = (uintptr_t)((struct o_10191b80_v6 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_10191b80_v6 *)ecx)->f_0;
        t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10191b80_v6 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_edx);
        g_106626a0 = 0;
        eax = t2;
        edx = t3;
    }
    if (g_106626a4 != 0)
    {
        ecx = g_106626a4;
        *out_eax = eax;
        *out_edx = ((struct o_10079f10_v21 *)ecx)->f_0;
        t4 = ((struct o_10079f10_v21 *)ecx)->f_0;
        t5 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t4)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t6 = (*out_edx);
        g_106626a4 = 0u;
        eax = t5;
        edx = t6;
    }
    if (g_10662dac != 0)
    {
        ecx = g_10662dac;
        *out_eax = (uintptr_t)((struct o_101b1d00_v891 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_101b1d00_v891 *)ecx)->f_0;
        t8 = XI_CALL_AT(-4, (uintptr_t)t7->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (*out_edx);
        g_10662dac = 0u;
        eax = t8;
        edx = t9;
    }
    if (g_1066269c != 0)
    {
        ecx = g_1066269c;
        *out_eax = eax;
        *out_edx = ((struct o_101923c0_v64 *)ecx)->f_0;
        t10 = ((struct o_101923c0_v64 *)ecx)->f_0;
        t11 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t10)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t12 = (*out_edx);
        g_1066269c = 0u;
        eax = t11;
        edx = t12;
    }
    if (g_10662d9c != 0)
    {
        ecx = (uintptr_t)g_10662d9c;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        *out_edx = edx;
        t13 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t14 = XI_CALL_AT(-4, (uintptr_t)t13->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t15 = (*out_edx);
        g_10662d9c = 0;
        eax = t14;
        edx = t15;
    }
    if (g_10662d98 != 0)
    {
        ecx = (uintptr_t)g_10662d98;
        *out_eax = eax;
        *out_edx = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t16 = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t17 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t16)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010afc0_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t18 = (*out_edx);
        g_10662d98 = 0;
        eax = t17;
        edx = t18;
    }
    if (g_10662d40 != 0)
    {
        esi = g_10662d40;
        *out_eax = eax;
        *out_edx = edx;
        FsCandidateItem_set_base_vtable((uintptr_t *)(esi + 0xf0e8u));
        t19 = 0u;
        t20 = (*out_edx);
        *out_edx = t20;
        t21 = FsHistory_dtor_reset_member_helper((uintptr_t *)(esi + 0x7ed8u));
        t22 = (*out_edx);
        *out_edx = t22;
        t23 = ((XI_AT(-12) FsWordCompletion_dtor((struct o_101baf90_0 *)(esi + 4u), t21, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        t26 = (uint32_t)(XI_AT(-16) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t27 = (*out_edx);
        g_10662d40 = 0u;
        eax = t26;
        edx = t27;
    }
    if (g_10662da4 != 0)
    {
        ecx = (uintptr_t)g_10662da4;
        *out_eax = (uintptr_t)((struct o_101b92b0_v69 *)ecx)->f_0;
        *out_edx = edx;
        t28 = ((struct o_101b92b0_v69 *)ecx)->f_0;
        t29 = XI_CALL_AT(-4, (uintptr_t)t28->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101b92b0_v69 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t30 = (*out_edx);
        g_10662da4 = 0;
        eax = t29;
        edx = t30;
    }
    if (g_10662da8 != 0)
    {
        ecx = (uintptr_t)g_10662da8;
        *out_eax = eax;
        *out_edx = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t31 = ((struct o_1010afc0_v24 *)ecx)->f_0;
        t32 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t31)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010afc0_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t33 = (*out_edx);
        g_10662da8 = 0;
        eax = t32;
        edx = t33;
    }
    if (g_10662788 != 0)
    {
        ecx = (uintptr_t)g_10662788;
        *out_eax = (uintptr_t)((struct o_101afc40_v63 *)ecx)->f_0;
        t34 = ((struct o_101afc40_v63 *)ecx)->f_0;
        t35 = XI_CALL_AT(-4, (uintptr_t)t34->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101afc40_v63 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        g_10662788 = 0;
        eax = t35;
    }
    if (g_10662da0 != 0)
    {
        ecx = (uintptr_t)g_10662da0;
        XI_CALL_AT(-4, (uintptr_t)((struct o_101a5690_v1083 *)ecx)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101a5690_v1083 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        g_10662da0 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_DestroyInputGlobals(a0, a1, a2, a3, a4, a5) (XI_SP(a2) TextInputFiles_DestroyInputGlobals((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
