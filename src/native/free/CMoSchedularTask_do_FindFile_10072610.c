/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072610 */
#define XI_TYPED
#include "CMoSchedularTask_do_FindFile_10072610.h"
#include "YmResourceFile_FindFile_10072270.h"

uintptr_t CMoSchedularTask_do_FindFile(uint32_t pnx_entry, struct o_10072610_1 *self, uint32_t arg4, uintptr_t arg5, uintptr_t arg6, struct o_10037ef0_v12 *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10072610_1 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10072610_1 *l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    struct o_10072610_v86 *t2;
    struct o_10072610_1 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10072610_v125 *t7;
    struct o_10072610_v122 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            self = ((struct o_10072610_1 *)(*out_edx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4;
            goto E_10072631;
        case 2:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            self = ((struct o_10072610_1 *)(*out_edx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4;
            goto E_10072635;
        case 3:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            self = l_8;
            loc_4 = l_4;
            goto E_1007263c;
        case 4:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10072654;
        case 5:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007265f;
        case 6:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10072664;
        case 7:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007266b;
        case 8:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007266f;
        case 9:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10072671;
        case 10:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10072675;
        case 11:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007267e;
        case 12:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10072691;
        case 13:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007269b;
        case 14:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007269f;
        case 15:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100726a8;
        case 16:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100726af;
        case 17:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100726b3;
        case 18:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100726b5;
        case 19:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100726b9;
        case 20:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100726c0;
        case 21:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100726c4;
        case 22:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100726d7;
        case 23:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100726de;
        case 24:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100726e8;
        case 25:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100726ee;
        case 26:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100726f7;
        case 27:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100726fb;
        case 28:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10072710;
        case 29:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007271c;
        case 30:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10072720;
        case 31:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10072729;
        case 32:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007273c;
        case 33:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007274e;
        case 34:
            eax = (uintptr_t)((struct o_10072610_17 *)(*out_eax));
            edx = (uintptr_t)((struct o_10072610_1 *)(*out_edx));
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007275a;
        default:
            break;
    }
    g_1047d134 = (uint8_t)((uint8_t)arg6);
    t1 = self->f_24 & 0x7fu;
    if ((self->f_24 & 0x7fu) != 1u)
    {
        eax = t1;
        loc_4 = t1;
    E_10072635:;
        *out_eax = eax;
        *out_edx = (uintptr_t)self;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), ((struct o_10072610_v86 *)pnx_callee_eax));
        }
        t3 = ((struct o_10072610_1 *)(*out_edx));
        eax = (uintptr_t)t2;
        edx = (uintptr_t)t3;
    }
    else
    {
        loc_4 = t1;
    E_10072631:;
        eax = (uintptr_t)self;
        edx = (uintptr_t)self;
    }
E_1007263c:;
    if (eax == 0)
    {
        goto L_100726b9;
    }
L_10072654:;
E_10072654:;
    if ((((struct o_10072610_v91 *)eax)->f_24 & 0x7fu) == 1u)
    {
    E_1007265f:;
        t4 = (uint32_t)((struct o_10072610_v92 *)eax)->f_38;
        if (t4 == arg5)
        {
        E_10072664:;
            if (((struct o_10072610_v95 *)eax)->f_3c == 0)
            {
            E_1007266f:;
                eax = 0u;
            }
            else
            {
                eax = (uintptr_t)((struct o_10072610_v95 *)eax)->f_3c;
            E_1007266b:;
                eax = (uintptr_t)(*((struct o_n17763 **)eax));
            }
        }
    }
E_10072671:;
    if (arg2 != 0)
    {
        goto L_10072691;
    }
E_10072675:;
    if ((((struct o_10072610_v99 *)eax)->f_20 & arg4) != arg3)
    {
        goto L_100726a8;
    }
L_1007267e:;
E_1007267e:;
    t6 = ((struct o_10072610_v102 *)eax)->f_14;
    arg1->f_0 = t6;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)arg1;
L_10072691:;
E_10072691:;
    if (((struct o_10072610_v91 *)eax)->f_24 & 0x7fu != arg2)
    {
        goto L_100726a8;
    }
E_1007269b:;
    if (arg3 == 0u)
    {
        goto L_1007267e;
    }
E_1007269f:;
    if ((((struct o_10072610_v99 *)eax)->f_20 & arg4) == arg3)
    {
        goto L_100726c4;
    }
L_100726a8:;
E_100726a8:;
    if (((struct o_10072610_v116 *)eax)->f_8 == 0)
    {
    E_100726b3:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_10072610_v116 *)eax)->f_8;
    E_100726af:;
        eax = (uintptr_t)(*((struct o_10072610_v86 **)eax));
    }
E_100726b5:;
    if (eax != 0)
    {
        goto L_10072654;
    }
L_100726b9:;
E_100726b9:;
    if (loc_4 != 1u)
    {
    E_100726d7:;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_10072610_v122 *)edx);
        {
            pnx_callee_eax = (*out_eax);
            t7 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), ((struct o_10072610_v125 *)pnx_callee_eax));
        }
        t8 = ((struct o_10072610_v122 *)(*out_edx));
        eax = (uintptr_t)t7;
        edx = (uintptr_t)t8;
    }
    else
    {
    E_100726c0:;
        eax = (uintptr_t)((struct o_10072610_v125 *)edx);
    }
E_100726de:;
    ((struct o_10072610_v130 *)eax)->f_38 = arg5;
    if (((struct o_10072610_v130 *)eax)->f_28 == 0)
    {
        eax = (uintptr_t)((struct o_10072610_v130 *)eax)->f_28;
        goto L_10072720;
    }
    eax = (uintptr_t)((struct o_10072610_v130 *)eax)->f_28;
E_100726e8:;
    if (((struct o_10004ed0_0 *)eax)->f_0 == 0)
    {
        goto L_1007271c;
    }
    edx = ((struct o_10004ed0_0 *)eax)->f_0;
E_100726ee:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_100726f7:;
    if (eax == edx)
    {
        goto L_1007271c;
    }
E_100726fb:;
    {
        pnx_callee_eax = arg6;
        (XI_AT(-52) CMoSchedularTask_do_FindFile(0u, (struct o_10072610_1 *)edx, arg4, arg5, arg6, arg1, arg2, arg3, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (uint32_t)(*out_esi), (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_10072710:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)arg1;
L_100726c4:;
E_100726c4:;
    t5 = ((struct o_10072610_v102 *)eax)->f_14;
    arg1->f_0 = t5;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)arg1;
L_1007271c:;
E_1007271c:;
    edx = (uintptr_t)self;
L_10072720:;
E_10072720:;
    if (g_1047d134 != 0u)
    {
        goto L_1007275a;
    }
E_10072729:;
    if ((uintptr_t)g_1047d128->f_40008 == ((struct o_10072610_v102 *)edx)->f_14)
    {
        goto L_1007275a;
    }
    eax = (uintptr_t)g_1047d128->f_40008;
    edx = (uintptr_t)g_1047d128;
E_1007273c:;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100725c0_1 *)eax);
        (XI_AT(-52) CMoSchedularTask_do_FindFile(0u, (struct o_10072610_1 *)((struct o_100725c0_1 *)eax)->f_0, arg4, arg5, 0u, arg1, arg2, arg3, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (uint32_t)(*out_esi), (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_1007274e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)arg1;
L_1007275a:;
E_1007275a:;
    arg1->f_0 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)arg1;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_do_FindFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a16) CMoSchedularTask_do_FindFile(((a0) == 0x10072631u ? 1u : (a0) == 0x10072635u ? 2u : (a0) == 0x1007263cu ? 3u : (a0) == 0x10072654u ? 4u : (a0) == 0x1007265fu ? 5u : (a0) == 0x10072664u ? 6u : (a0) == 0x1007266bu ? 7u : (a0) == 0x1007266fu ? 8u : (a0) == 0x10072671u ? 9u : (a0) == 0x10072675u ? 10u : (a0) == 0x1007267eu ? 11u : (a0) == 0x10072691u ? 12u : (a0) == 0x1007269bu ? 13u : (a0) == 0x1007269fu ? 14u : (a0) == 0x100726a8u ? 15u : (a0) == 0x100726afu ? 16u : (a0) == 0x100726b3u ? 17u : (a0) == 0x100726b5u ? 18u : (a0) == 0x100726b9u ? 19u : (a0) == 0x100726c0u ? 20u : (a0) == 0x100726c4u ? 21u : (a0) == 0x100726d7u ? 22u : (a0) == 0x100726deu ? 23u : (a0) == 0x100726e8u ? 24u : (a0) == 0x100726eeu ? 25u : (a0) == 0x100726f7u ? 26u : (a0) == 0x100726fbu ? 27u : (a0) == 0x10072710u ? 28u : (a0) == 0x1007271cu ? 29u : (a0) == 0x10072720u ? 30u : (a0) == 0x10072729u ? 31u : (a0) == 0x1007273cu ? 32u : (a0) == 0x1007274eu ? 33u : (a0) == 0x1007275au ? 34u : 0u), (struct o_10072610_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10037ef0_v12 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
