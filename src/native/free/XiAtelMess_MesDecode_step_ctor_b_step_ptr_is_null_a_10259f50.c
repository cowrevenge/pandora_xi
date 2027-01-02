/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259f50 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_a_10259f50.h"
#include "TextInputFiles_AppendBuf_1018d450.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_a_inner_step_10259f10.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_XiString_clear_1018d3d0.h"
#include "XiString_c_str_1018d470.h"
#include "forward_to_XiString_c_str_stub_a_10258910.h"
#include "ptr_is_null_10259f40.h"

uint32_t XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_a(uint32_t pnx_entry, struct o_10259f50_1 *self, struct o_10154bf0_1 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10259f50_1 *machine_ebp, struct o_10018370_0 *machine_edi, struct o_10259f50_10 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_10259f50_v343 *t10;
    uintptr_t t11;
    uint8_t *t12;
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
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_10259f61;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_10259f6d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10259f80;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10259f81;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10259f8e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10259f95;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10259fa6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10259fb6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10259fc6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10259fd1;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10259fdd;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10259fe5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10259fe9;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10259ffa;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a003;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a00a;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a013;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a01f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a02b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a039;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a040;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a04d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a05c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a06c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a075;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a07a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a089;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a099;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a0a4;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a0a5;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            goto E_1025a0b0;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (ptr_is_null((uint32_t *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        goto L_1025a0b0;
    }
    eax = t1;
    edx = t2;
E_10259f61:;
    if (arg1 == 0)
    {
        goto L_1025a0b0;
    }
E_10259f6d:;
    *out_edx = edx;
    XiString_XiString_clear((struct o_1018d3d0_0 *)arg1, (*out_eax), (*out_edx), out_ecx, out_edx);
    t3 = (*out_edx);
    if (self->f_4 == 0)
    {
        goto L_1025a0a5;
    }
    edx = t3;
    esi = (uintptr_t)self->f_4;
E_10259f80:;
L_10259f81:;
E_10259f81:;
    if (((uint32_t)((struct o_10154b10_0 *)esi)->f_8 - 1u) > 4u)
    {
        goto L_1025a099;
    }
    eax = (uint32_t)((struct o_10154b10_0 *)esi)->f_8 - 1u;
E_10259f8e:;
    switch ((uint32_t)eax)
    {
        case 3:
            goto L_10259f95;
        case 4:
            goto L_10259fa6;
        case 0:
            goto L_10259fb6;
        case 1:
            goto L_10259fc6;
        case 2:
            goto L_1025a039;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10259f95:;
E_10259f95:;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)arg1;
        ((XI_AT(-24) TextInputFiles_Append((uintptr_t)(&g_1034f2b8), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t23 = (*out_edx);
    edx = t23;
L_1025a099:;
E_1025a099:;
    if (((struct o_10259ea0_v13 *)esi)->f_4 != 0)
    {
        esi = (uintptr_t)((struct o_10259ea0_v13 *)esi)->f_4;
        goto L_10259f81;
    }
E_1025a0a4:;
L_1025a0a5:;
E_1025a0a5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_10259fa6:;
E_10259fa6:;
    *out_edx = edx;
    ((XI_AT(-24) TextInputFiles_AppendBuf(arg1, (uint32_t)esi + 0xcu, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t22 = (*out_edx);
    edx = t22;
    goto L_1025a099;
L_10259fb6:;
E_10259fb6:;
    *out_edx = edx;
    ((XI_AT(-24) TextInputFiles_AppendBuf(arg1, (uint32_t)esi + 0xcu, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t21 = (*out_edx);
    edx = t21;
    goto L_1025a099;
L_10259fc6:;
E_10259fc6:;
    if (((struct o_10259f50_v244 *)esi)->f_10 == 0)
    {
        goto L_1025a099;
    }
    eax = (uintptr_t)((struct o_10259f50_v244 *)esi)->f_10;
E_10259fd1:;
    if (((struct o_10259f50_v246 *)esi)->f_c == 0xffffffffu)
    {
        goto L_1025a099;
    }
    ecx = ((struct o_10259f50_v246 *)esi)->f_c;
E_10259fdd:;
    if (ecx != 1u)
    {
        ecx = ((struct o_10259f50_v246 *)eax)->f_c;
        goto L_10259ffa;
    }
    ecx = ((struct o_10259f50_v246 *)eax)->f_c;
E_10259fe5:;
    if (ecx == 0)
    {
        goto L_1025a05c;
    }
L_10259fe9:;
E_10259fe9:;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)arg1;
        ((XI_AT(-24) TextInputFiles_Append((uintptr_t)(&g_10387c98), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t20 = (*out_edx);
    edx = t20;
    goto L_1025a099;
L_10259ffa:;
E_10259ffa:;
    if ((uint32_t)ecx > 4u)
    {
        goto L_1025a099;
    }
E_1025a003:;
    switch ((uint32_t)ecx)
    {
        case 1:
            goto L_10259fe9;
        case 3:
            goto L_1025a00a;
        case 2:
            ;
        case 4:
            goto L_1025a02b;
        case 0:
            goto L_1025a05c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1025a00a:;
E_1025a00a:;
    if (((struct o_10259f50_v266 *)eax)->f_10 == 0)
    {
    E_1025a01f:;
        *out_edx = edx;
        {
            *out_ecx = (uintptr_t)arg1;
            ((XI_AT(-24) TextInputFiles_Append((uintptr_t)(&g_10361d04), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t19 = (*out_edx);
        edx = t19;
    }
    else
    {
    E_1025a013:;
        *out_edx = edx;
        {
            *out_ecx = (uintptr_t)arg1;
            ((XI_AT(-24) TextInputFiles_Append((uintptr_t)(&g_10387eb4), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t18 = (*out_edx);
        edx = t18;
    }
    goto L_1025a099;
L_1025a02b:;
E_1025a02b:;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)arg1;
        ((XI_AT(-24) TextInputFiles_Append((uintptr_t)(&g_1038a298), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t17 = (*out_edx);
    edx = t17;
    goto L_1025a099;
L_1025a039:;
E_1025a039:;
    if (((struct o_10259f50_v303 *)esi)->f_20 != 0u)
    {
        ecx = ((struct o_10259f50_v303 *)esi)->f_20;
    E_1025a04d:;
        *out_eax = eax;
        *out_edx = edx;
        {
            *out_ecx = ecx;
            t6 = forward_to_XiString_c_str_stub_a((*out_eax), out_ecx, out_edx);
        }
        t7 = (*out_edx);
        *out_edx = t7;
        {
            *out_ecx = (uintptr_t)arg1;
            ((XI_AT(-24) TextInputFiles_Append(t6, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t8 = (*out_edx);
        edx = t8;
    }
    else
    {
    E_1025a040:;
        *out_edx = (uint32_t)esi + 0x14u;
        ((XI_AT(-24) TextInputFiles_AppendBuf(arg1, (uint32_t)esi + 0x14u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t5 = (*out_edx);
        edx = t5;
    }
    goto L_1025a099;
L_1025a05c:;
E_1025a05c:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_a_inner_step((uintptr_t)((struct o_10259f10_0 *)esi), &pnx_callee_eax), ((struct o_10259f50_v343 *)pnx_callee_eax));
    }
    t11 = (*out_edx);
    if (t10->f_8 != 4u)
    {
        eax = (uintptr_t)t10;
        ecx = t10->f_8;
        edx = t11;
    E_1025a075:;
        if (ecx == 1u)
        {
        E_1025a07a:;
            *out_eax = (uintptr_t)((struct o_10259f50_v350 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t12 = (XiString_c_str((struct o_1018d470_0 *)(&((struct o_10259f50_v350 *)eax)->a_0[3]), &pnx_callee_eax), ((uint8_t *)pnx_callee_eax));
            }
            t13 = (*out_edx);
            if ((*t12) != 0x20u)
            {
                edx = t13;
            }
            else
            {
                edx = t13;
                edi = (uintptr_t)(&((struct o_10259f50_v350 *)eax)->a_0[3]);
                eax = (uintptr_t)t12;
            E_1025a089:;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t14 = (XiString_c_str((struct o_1018d470_0 *)edi, &pnx_callee_eax), pnx_callee_eax);
                }
                t15 = (*out_edx);
                *out_edx = t15;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_ecx = edi;
                    ((XI_AT(-24) XiString_Assign_cstr((uint32_t)t14 + 1u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t16 = (*out_edx);
                edx = t16;
            }
        }
    }
    else
    {
        eax = (uintptr_t)t10;
        edx = t11;
    E_1025a06c:;
        ((struct o_10154b10_0 *)eax)->f_8 = 0u;
    }
    goto L_1025a099;
L_1025a0b0:;
E_1025a0b0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_a(((a0) == 0x10259f61u ? 1u : (a0) == 0x10259f6du ? 2u : (a0) == 0x10259f80u ? 3u : (a0) == 0x10259f81u ? 4u : (a0) == 0x10259f8eu ? 5u : (a0) == 0x10259f95u ? 6u : (a0) == 0x10259fa6u ? 7u : (a0) == 0x10259fb6u ? 8u : (a0) == 0x10259fc6u ? 9u : (a0) == 0x10259fd1u ? 10u : (a0) == 0x10259fddu ? 11u : (a0) == 0x10259fe5u ? 12u : (a0) == 0x10259fe9u ? 13u : (a0) == 0x10259ffau ? 14u : (a0) == 0x1025a003u ? 15u : (a0) == 0x1025a00au ? 16u : (a0) == 0x1025a013u ? 17u : (a0) == 0x1025a01fu ? 18u : (a0) == 0x1025a02bu ? 19u : (a0) == 0x1025a039u ? 20u : (a0) == 0x1025a040u ? 21u : (a0) == 0x1025a04du ? 22u : (a0) == 0x1025a05cu ? 23u : (a0) == 0x1025a06cu ? 24u : (a0) == 0x1025a075u ? 25u : (a0) == 0x1025a07au ? 26u : (a0) == 0x1025a089u ? 27u : (a0) == 0x1025a099u ? 28u : (a0) == 0x1025a0a4u ? 29u : (a0) == 0x1025a0a5u ? 30u : (a0) == 0x1025a0b0u ? 31u : 0u), (struct o_10259f50_1 *)(uintptr_t)(a1), (struct o_10154bf0_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10259f50_1 *)(uintptr_t)(a8), (struct o_10018370_0 *)(uintptr_t)(a9), (struct o_10259f50_10 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
