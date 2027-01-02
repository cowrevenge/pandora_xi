/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8450 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiAtelMess_expand_entry_text_101c8450.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_GetEntryPtr_method_10257d60.h"
#include "DmsgText_GetRowInfo_10257ca0.h"
#include "XiAtelMess_do_FileMngFindFileNumKind1_101c5b30.h"
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#include "XiAtelMess_do_readFile_101c5a70.h"
#include "operator_delete_10311bf0.h"

uintptr_t XiAtelMess_expand_entry_text(uint32_t pnx_entry, struct o_101c8450_1 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101c8450_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_101c8450_1 **)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_101c8450_1 *l_4;
    struct o_10002760_0 arg_at_4;
    arg_at_4.f_0 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_101548d0_t3 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c8463;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c846b;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c8474;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c8477;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c847b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c8483;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c848f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c8498;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c84a0;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c84a8;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c84ad;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c84b2;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c84c2;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c84d1;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c84d6;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c84e1;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c84fa;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c8505;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c850e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101c8522;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c856e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c85a7;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c85a9;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c85c8;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101c85dc;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c861b;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c8621;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c8623;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c863c;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c8647;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101c8650;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_101c86a0;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_101c86a7;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_101c86b8;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            goto E_101c86bb;
        default:
            break;
    }
    l_4 = self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (((int32_t)arg1) < 0)
    {
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_101c86bb;
    }
E_101c8463:;
    if (((int32_t)arg1) >= ((int32_t)self->f_0))
    {
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_101c86bb;
    }
E_101c846b:;
    if (((int32_t)self->f_4) <= 0)
    {
        ecx = self->f_4;
        goto L_101c8483;
    }
    ecx = self->f_4;
E_101c8474:;
    eax = 0u;
    edx = self->f_8;
L_101c8477:;
E_101c8477:;
    if (((struct o_100013c0_t3 *)edx)->f_0 == arg1)
    {
        goto L_101c84ad;
    }
E_101c847b:;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ecx))
    {
        eax = (uint32_t)eax + 1u;
        edx = (uint32_t)edx + 0x1cu;
        goto L_101c8477;
    }
L_101c8483:;
E_101c8483:;
    if (((int32_t)ecx) <= 0)
    {
        ebx = 0u;
    }
    else
    {
    E_101c848f:;
        eax = self->f_8 + 4u;
        edx = 0u;
        edi = (uint32_t)ecx - 1u;
    L_101c8498:;
    E_101c8498:;
        if (((int32_t)(*((uint32_t *)eax))) >= ((int32_t)edi))
        {
            goto L_101c85a7;
        }
    E_101c84a0:;
        if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)ecx))
        {
            eax = (uint32_t)eax + 0x1cu;
            edx = (uint32_t)edx + 1u;
            goto L_101c8498;
        }
    E_101c84a8:;
        ebx = 0u;
    }
L_101c85a9:;
E_101c85a9:;
    if ((*(uint32_t *)((unsigned char *)(self->f_8) + 8 + ((int32_t)((uint32_t)ebx)) * 28)) != 2u)
    {
        edi = (uint32_t)ebx * 0x1cu;
        goto L_101c861b;
    }
    edx = self->f_8;
    ebx = (uintptr_t)(((unsigned char *)(self->f_8) + ((int32_t)((uint32_t)ebx)) * 28));
E_101c85c8:;
    t16 = ((struct o_1002a3b0_v650 *)ebx)->f_c;
    l_18.f_0 = t16;
    *out_eax = t16;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-28) XiAtelMess_do_FileMngFindFileNumKind1(0u, (struct o_101c5b30_1 *)(&self->f_c), t16, (*out_edi), (*out_esi), (struct o_101c5b30_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if (t17 == 0u)
    {
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_101c86bb;
    }
    eax = t17;
E_101c85dc:;
    l_18.f_0 = ((struct o_101c8450_v242 *)ebx)->f_0;
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    t18 = ((struct o_101c8450_v242 *)ebx)->f_0;
    ((struct o_101c8450_v242 *)ebx)->f_8 = 0u;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&arg_at_4);
    t19 = DmsgText_GetRowInfo((struct o_10257ca0_0 *)(((unsigned char *)self + XI_BY(0x58, 0x6c))), (uintptr_t *)(&arg_at_4), t18, out_edx);
    t20 = (*out_edx);
    l_18.f_0 = t19;
    t21 = ((struct o_101c8450_v242 *)ebx)->f_14;
    l_1c.f_0 = (uintptr_t)t21;
    *out_eax = (uintptr_t)t21;
    *out_edx = t20;
    t22 = XiAtelMess_do_InvertBytes((struct o_10257d00_0 *)(((unsigned char *)self + XI_BY(0x58, 0x6c))), t21, t19, (*out_eax), out_ecx, out_edx);
    t23 = (*out_edx);
    l_18.f_0 = 0u;
    t24 = (uintptr_t)((struct o_101c8450_v242 *)ebx)->f_14;
    l_1c.f_0 = t24;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)t24, 0u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t26 = l_10.f_0;
    t27 = l_14.f_0;
    ((struct o_101c8450_v242 *)ebx)->f_18 = t25;
    *out_ebx = l_8.f_0;
    *out_esi = t26;
    *out_edi = t27;
    *out_ebp = l_c.f_0;
    return 0u;
L_101c84ad:;
E_101c84ad:;
    if (eax == 0xffffffffu)
    {
        goto L_101c8483;
    }
E_101c84b2:;
    ecx = 0u;
    ebx = 0u;
    edi = (uint32_t)eax * 0x1cu;
L_101c84c2:;
E_101c84c2:;
    if (((int32_t)(*(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_4[(int32_t)((uint32_t)ecx)])) >= ((int32_t)(*(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_4[(int32_t)((uint32_t)edi)])))
    {
        edx = *(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_4[(int32_t)((uint32_t)ecx)];
    }
    else
    {
        eax = self->f_8;
        edx = *(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_4[(int32_t)((uint32_t)ecx)];
    E_101c84d1:;
        *(uint32_t *)(eax + ecx + 4) = (uint32_t)((uint32_t)edx + 1u);
        edx = (uint32_t)edx + 1u;
    }
E_101c84d6:;
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)self->f_4))
    {
        ecx = (uint32_t)ecx + 0x1cu;
        ebx = (uint32_t)ebx + 1u;
        goto L_101c84c2;
    }
E_101c84e1:;
    *(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_4[(int32_t)((uint32_t)edi)] = 0u;
    if ((*(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_8[(int32_t)((uint32_t)edi)]) != 0u)
    {
        eax = (uintptr_t)(&((struct o_101c8450_t3 *)self->f_8)->a_0[(int32_t)((uint32_t)edi)]);
        ecx = *(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_8[(int32_t)((uint32_t)edi)];
        goto L_101c8505;
    }
    eax = (uintptr_t)(&((struct o_101c8450_t3 *)self->f_8)->a_0[(int32_t)((uint32_t)edi)]);
E_101c84fa:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)((struct o_101c8450_v294 *)eax)->f_18;
L_101c8505:;
E_101c8505:;
    if (ecx != 2u)
    {
        goto L_101c856e;
    }
E_101c850e:;
    t1 = ((struct o_1002a3b0_v650 *)eax)->f_c;
    l_18.f_0 = t1;
    *out_eax = (uintptr_t)((struct o_1002a3b0_v650 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-28) XiAtelMess_do_FileMngFindFileNumKind1(0u, (struct o_101c5b30_1 *)(&self->f_c), t1, (*out_edi), (*out_esi), (struct o_101c5b30_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if (t2 == 0u)
    {
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_101c86bb;
    }
E_101c8522:;
    t3 = self->f_8;
    *(uint32_t *)&((struct o_101c8450_t3 *)t3)->a_8[(int32_t)((uint32_t)edi)] = 0u;
    t4 = *(uint32_t *)&((struct o_101c8450_t3 *)t3)->a_0[(int32_t)((uint32_t)edi)];
    l_18.f_0 = t4;
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = t3;
    *out_edx = (uintptr_t)(&arg_at_4);
    t5 = DmsgText_GetRowInfo((struct o_10257ca0_0 *)(((unsigned char *)self + XI_BY(0x58, 0x6c))), (uintptr_t *)(&arg_at_4), t4, out_edx);
    t6 = (*out_edx);
    l_18.f_0 = t5;
    t7 = *(uint32_t *)&((struct o_101c8450_t3 *)t3)->a_14[(int32_t)((uint32_t)edi)];
    l_1c.f_0 = t7;
    *out_eax = t7;
    *out_edx = t6;
    t8 = XiAtelMess_do_InvertBytes((struct o_10257d00_0 *)(((unsigned char *)self + XI_BY(0x58, 0x6c))), (struct o_101548d0_t3 *)t7, t5, (*out_eax), out_ecx, out_edx);
    t9 = (*out_edx);
    l_18.f_0 = 0u;
    t10 = *(uint32_t *)&((struct o_101c8450_t3 *)t3)->a_14[(int32_t)((uint32_t)edi)];
    l_1c.f_0 = t10;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)t10, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    *(uint32_t *)&((struct o_101c8450_t3 *)t3)->a_18[(int32_t)((uint32_t)edi)] = (uint32_t)t11;
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return *(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_18[(int32_t)((uint32_t)edi)];
L_101c856e:;
E_101c856e:;
    l_18.f_0 = arg1;
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = arg1;
    t12 = DmsgText_GetRowInfo((struct o_10257ca0_0 *)(((unsigned char *)self + XI_BY(0x58, 0x6c))), (uintptr_t *)(&arg_at_4), arg1, out_edx);
    l_18.f_0 = t12;
    l_1c.f_0 = arg1;
    t13 = *(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_14[(int32_t)((uint32_t)edi)];
    l_20.f_0 = t13;
    *out_eax = self->f_8;
    t14 = self->f_8;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (XI_AT(-36) XiAtelMess_do_readFile(0u, (struct o_101c5a70_1 *)(&self->f_c), t13, arg1, t12, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_101c5a70_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_c[(int32_t)((uint32_t)edi)] = (uint32_t)t15;
    edi = (uintptr_t)(&((struct o_101c8450_t3 *)self->f_8)->a_0[(int32_t)((uint32_t)edi)]);
L_101c86a0:;
E_101c86a0:;
    if (((int32_t)((struct o_1000aea0_v353 *)edi)->f_c) >= 0)
    {
        goto L_101c86b8;
    }
E_101c86a7:;
    ((struct o_100030c0_v5 *)edi)->f_8 = 1u;
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return 0u;
L_101c85a7:;
E_101c85a7:;
    ebx = edx;
    goto L_101c85a9;
L_101c861b:;
E_101c861b:;
    if (((int32_t)ecx) <= 0)
    {
        edx = 0u;
    }
    else
    {
    E_101c8621:;
        ecx = 0u;
        edx = 0u;
    L_101c8623:;
    E_101c8623:;
        t28 = (*(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_4[(int32_t)((uint32_t)ecx)]) + 1u;
        *(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_4[(int32_t)((uint32_t)ecx)] = t28;
        if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)self->f_4))
        {
            ecx = (uint32_t)ecx + 0x1cu;
            edx = (uint32_t)edx + 1u;
            goto L_101c8623;
        }
        edx = (uint32_t)edx + 1u;
    }
E_101c863c:;
    if ((*(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_14[(int32_t)((uint32_t)edi)]) != 0u)
    {
        eax = *(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_14[(int32_t)((uint32_t)edi)];
        ecx = self->f_8;
    E_101c8647:;
        l_18.f_0 = eax;
        (XI_AT(-28) operator_delete(eax, &pnx_callee_eax, out_ecx));
    }
E_101c8650:;
    l_18.f_0 = arg1;
    *(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_4[(int32_t)((uint32_t)edi)] = 0u;
    *(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_0[(int32_t)((uint32_t)edi)] = (uint32_t)arg1;
    l_1c.f_0 = (uintptr_t)(&l_4);
    *out_eax = arg1;
    *out_edx = (uintptr_t)(&l_4);
    t29 = DmsgText_GetRowInfo((struct o_10257ca0_0 *)(((unsigned char *)self + XI_BY(0x58, 0x6c))), (uintptr_t *)(&l_4), arg1, out_edx);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    l_18.f_0 = t29;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = t31;
        t32 = (XI_AT(-28) Allocator_Generic(XI_ROOM(t29), &pnx_callee_eax, out_ecx, out_edx));
    }
    *(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_14[(int32_t)((uint32_t)edi)] = (uint32_t)t32;
    l_18.f_0 = t29;
    l_1c.f_0 = (uintptr_t)self;
    l_20.f_0 = t32;
    {
        pnx_callee_eax = (*out_eax);
        t33 = (XI_AT(-36) XiAtelMess_do_readFile(0u, (struct o_101c5a70_1 *)(&self->f_c), t32, (uintptr_t)self, t29, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_101c5a70_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *(uint32_t *)&((struct o_101c8450_t3 *)self->f_8)->a_c[(int32_t)((uint32_t)edi)] = (uint32_t)t33;
    edi = (uintptr_t)(&((struct o_101c8450_t3 *)self->f_8)->a_0[(int32_t)((uint32_t)edi)]);
    goto L_101c86a0;
L_101c86b8:;
E_101c86b8:;
    ((struct o_100030c0_v5 *)edi)->f_8 = 2u;
    loc_4 = (uintptr_t)l_4;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
L_101c86bb:;
E_101c86bb:;
    *out_ebx = loc_8;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = loc_c;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_expand_entry_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) XiAtelMess_expand_entry_text(((a0) == 0x101c8463u ? 1u : (a0) == 0x101c846bu ? 2u : (a0) == 0x101c8474u ? 3u : (a0) == 0x101c8477u ? 4u : (a0) == 0x101c847bu ? 5u : (a0) == 0x101c8483u ? 6u : (a0) == 0x101c848fu ? 7u : (a0) == 0x101c8498u ? 8u : (a0) == 0x101c84a0u ? 9u : (a0) == 0x101c84a8u ? 10u : (a0) == 0x101c84adu ? 11u : (a0) == 0x101c84b2u ? 12u : (a0) == 0x101c84c2u ? 13u : (a0) == 0x101c84d1u ? 14u : (a0) == 0x101c84d6u ? 15u : (a0) == 0x101c84e1u ? 16u : (a0) == 0x101c84fau ? 17u : (a0) == 0x101c8505u ? 18u : (a0) == 0x101c850eu ? 19u : (a0) == 0x101c8522u ? 20u : (a0) == 0x101c856eu ? 21u : (a0) == 0x101c85a7u ? 22u : (a0) == 0x101c85a9u ? 23u : (a0) == 0x101c85c8u ? 24u : (a0) == 0x101c85dcu ? 25u : (a0) == 0x101c861bu ? 26u : (a0) == 0x101c8621u ? 27u : (a0) == 0x101c8623u ? 28u : (a0) == 0x101c863cu ? 29u : (a0) == 0x101c8647u ? 30u : (a0) == 0x101c8650u ? 31u : (a0) == 0x101c86a0u ? 32u : (a0) == 0x101c86a7u ? 33u : (a0) == 0x101c86b8u ? 34u : (a0) == 0x101c86bbu ? 35u : 0u), (struct o_101c8450_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_101c8450_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
