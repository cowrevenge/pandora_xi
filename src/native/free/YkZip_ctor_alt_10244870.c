/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244870 */
#define XI_TYPED
#include "YkZip_ctor_alt_10244870.h"
#include "Allocator_Generic_10311bfb.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiFileManager_fn_101c4d20_101c4d20.h"
#include "YkZip_Open_PUcii_10211830.h"
#include "YkZip_ctor_alt_shared_step_102117b0.h"

uint32_t YkZip_ctor_alt(struct o_10244870_0 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_10010d20_v1456 *t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = arg1->f_8;
    {
        l_c.f_0 = (uintptr_t)c_10244900;
        l_8.f_0 = (uintptr_t)arg1;
        *out_ecx = g_10662dcc;
        *out_edx = in_edx;
        (XI_AT(-20) XiFileManager_fn_101c4d20(0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, t1, out_ecx, out_edx));
    }
    t2 = (*out_edx);
    if (arg1->f_4 != 0)
    {
        eax = arg1->f_4;
        edx = t2;
        goto L_10244895;
    }
    eax = arg1->f_4;
    return (uint32_t)eax & 0xffffff00u;
L_10244895:;
    if (arg1->f_10 != 0)
    {
        ecx = arg1->f_10;
    }
    else
    {
        ecx = arg1->f_10;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t3 = (XI_AT(-12) Allocator_Generic(XI_ROOM(eax), &pnx_callee_eax, out_ecx, out_edx));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (uint32_t)(*out_edx);
        arg1->f_10 = t3;
        ecx = t4;
        edx = t5;
    }
    if (arg1->f_c != 0)
    {
        eax = (uintptr_t)arg1->f_c;
    }
    else
    {
        eax = (uintptr_t)arg1->f_c;
        *out_eax = eax;
        *out_edx = edx;
        t6 = ((struct o_10010d20_v1456 *)(XI_AT(-16) Mem_AllocDefault(0x18u, (*out_edx), out_ecx, out_edx)));
        t7 = (uint32_t)(*out_edx);
        if (t6 == 0)
        {
            eax = (uintptr_t)t6;
            edx = t7;
            edi = 0u;
        }
        else
        {
            edx = t7;
            edi = (uintptr_t)t6;
            t8 = arg1->f_4;
            t9 = arg1->f_10;
            ((struct o_10010d20_v1456 *)edi)->f_0 = (uintptr_t)c_1033cb80;
            *out_eax = t8;
            *out_edx = (uint32_t)edx;
            t10 = YkZip_ctor_alt_shared_step((struct o_102117b0_0 *)((struct o_10010d20_v1456 *)edi), t9, t8, 0u);
            t11 = (uint32_t)(*out_edx);
            eax = t10;
            edx = t11;
        }
        arg1->f_c = ((struct o_102441e0_v38 *)edi);
    }
    t12 = arg1->f_8;
    *out_eax = eax;
    {
        l_c.f_0 = (uintptr_t)c_10244930;
        l_8.f_0 = (uintptr_t)arg1;
        *out_ecx = g_10662dcc;
        *out_edx = edx;
        (XI_AT(-20) XiFileManager_fn_101c4d20(0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, t12, out_ecx, out_edx));
        t13 = 0u;
    }
    t14 = (*out_edx);
    t15 = ((XI_AT(-8) YkZip_Open_PUcii((struct o_10211830_0 *)arg1->f_c, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    return (t15 & 0xffffff00u) | 1u;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_ctor_alt(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkZip_ctor_alt((struct o_10244870_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
