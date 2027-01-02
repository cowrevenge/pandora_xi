/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244930 */
#define XI_TYPED
#include "XiFileManager_do_getUserFileSize_10244930.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#include "XiFileManager_getUserFileSize_101c4b60.h"
#include "YkZip_Close_10211990.h"
#include "operator_delete_10311bf0.h"

uint32_t XiFileManager_do_getUserFileSize(struct x_menu_conf1 *arg1, struct o_10244930_1 *arg2, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10244930_v28 *t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100384b0_1 *t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = arg2->f_8;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = g_10662dcc;
    {
        *out_ecx = t2;
        t3 = (XI_AT(-28) XiFileManager_getUserFileSize((*out_eax), out_ecx, out_edx, (uintptr_t)arg1, t1));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t6 = ((struct o_100384b0_1 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(t3), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t7 = (uint32_t)(*out_edx);
    t8 = arg2->f_8;
    {
        *out_ecx = g_10662dcc;
        t9 = (XI_AT(-40) TextInputFiles_FileMngSubmitPathKind1((*out_eax), (uintptr_t)arg1, (uintptr_t)t6, t3, out_ecx, out_edx, 0u, t8));
    }
    t10 = arg2->f_14;
    *out_edx = t10;
    t11 = arg2->f_c;
    t12 = ((XI_AT(-36) YkZip_Close((uintptr_t)t11, arg1, t6, t3, t10, 0u, t9, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t6 == 0)
    {
        eax = t12;
        edx = t14;
    }
    else
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        esi = (uintptr_t)t6;
        *out_eax = eax;
        *out_edx = edx;
        t15 = (uint32_t)(XI_AT(-24) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_do_getUserFileSize(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) XiFileManager_do_getUserFileSize((struct x_menu_conf1 *)(uintptr_t)(a0), (struct o_10244930_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
