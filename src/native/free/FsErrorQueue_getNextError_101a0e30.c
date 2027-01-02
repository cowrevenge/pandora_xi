/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0e30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsErrorQueue_getNextError_101a0e30.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

void FsErrorQueue_getNextError(uint32_t pnx_entry, struct o_101a0e30_1 *self, struct o_101a0e30_2 *arg1, uintptr_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1004e8d0_v15559 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101a0e30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101a0e30_1 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1004e8d0_v12689 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uint32_t l_c;
    struct o_101a0e30_1 *l_8;
    struct o_1004e8d0_v12689 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_101a0e30_v186 *t4;
    struct o_101a0e30_v186 *t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0e45;
        case 2:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0e64;
        case 3:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0e6f;
        case 4:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0e84;
        case 5:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0e8a;
        case 6:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0e92;
        case 7:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0e96;
        case 8:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0ea0;
        case 9:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0eaa;
        case 10:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0eae;
        case 11:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0eb3;
        case 12:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0eb7;
        case 13:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0ec1;
        case 14:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0ec9;
        case 15:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0ed3;
        case 16:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0edb;
        case 17:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0ee3;
        case 18:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0eeb;
        case 19:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0eed;
        case 20:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0ef5;
        case 21:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0ef7;
        case 22:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0eff;
        case 23:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0f03;
        case 24:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101a0f14;
        case 25:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            in_esi = l_10.f_0;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_esi = l_10.f_0;
            goto E_101a0f1f;
        default:
            break;
    }
    if (self->f_c != 0u)
    {
        eax = self->f_c;
    E_101a0e45:;
        *out_eax = eax;
        t1 = Event_Wait((struct o_1001af60_v5 *)self->f_1c, 0xffffffffu, &pnx_callee_eax, out_edx);
        t2 = (*out_edx);
        t3 = self->f_14;
        if (self->f_10 == self->f_14)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            ecx = t3;
            edi = self->f_10;
            loc_c = t3;
        E_101a0e64:;
            t4 = self->f_4;
            loc_4 = (uintptr_t)t4;
        L_101a0e6f:;
        E_101a0e6f:;
            if (arg1->f_4 != *(uintptr_t *)((unsigned char *)loc_4 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi)) * XI_BY(292, 584)))
            {
                goto L_101a0ee3;
            }
            ebx = loc_4;
            ebp = (uintptr_t)(((unsigned char *)loc_4 + ((int32_t)((uint32_t)edi)) * XI_BY(292, 584)));
        E_101a0e84:;
            eax = (uintptr_t)(&arg1->p_8);
            esi = (uint32_t)ebp + 8u;
        L_101a0e8a:;
        E_101a0e8a:;
            if ((*((uint8_t *)eax)) != (*((uint8_t *)esi)))
            {
                cf = (*((uint8_t *)eax)) < (*((uint8_t *)esi));
                goto L_101a0eae;
            }
            ecx = (ecx & 0xffffff00u) | (*((uint8_t *)eax));
            ebx = ((uint32_t)ebx & 0xffffff00u) | (*((uint8_t *)eax));
        E_101a0e92:;
            if (((uint8_t)ecx) == 0u)
            {
                goto L_101a0eaa;
            }
        E_101a0e96:;
            if (((struct o_1005e290_0 *)eax)->f_1 != ((struct o_1005e290_0 *)esi)->f_1)
            {
                cf = ((struct o_1005e290_0 *)eax)->f_1 < ((struct o_1005e290_0 *)esi)->f_1;
                goto L_101a0eae;
            }
            ecx = (ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
            ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        E_101a0ea0:;
            if (((uint8_t)ecx) != 0u)
            {
                eax = (uint32_t)eax + 2u;
                esi = (uint32_t)esi + 2u;
                goto L_101a0e8a;
            }
        L_101a0eaa:;
        E_101a0eaa:;
            eax = 0u;
        L_101a0eb3:;
        E_101a0eb3:;
            if (eax != 0)
            {
                goto L_101a0edb;
            }
        E_101a0eb7:;
            if (arg1->f_10c == 0u)
            {
                eax = arg1->f_10c;
                goto L_101a0ef7;
            }
            eax = arg1->f_10c;
        E_101a0ec1:;
            if (eax == ((struct o_101a0d30_v259 *)ebp)->f_10c)
            {
                goto L_101a0ef7;
            }
        E_101a0ec9:;
            if (arg1->f_108 == 0u)
            {
                eax = arg1->f_108;
                goto L_101a0ef7;
            }
            eax = arg1->f_108;
        E_101a0ed3:;
            if (eax == ((struct o_1004e8d0_v12432 *)ebp)->f_108)
            {
                goto L_101a0ef7;
            }
        L_101a0edb:;
        E_101a0edb:;
            ecx = loc_c;
        L_101a0ee3:;
        E_101a0ee3:;
            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)self->f_8))
            {
                eax = self->f_8;
                edi = (uint32_t)edi + 1u;
            }
            else
            {
                eax = self->f_8;
            E_101a0eeb:;
                edi = 0u;
            }
        E_101a0eed:;
            if (edi != ecx)
            {
                goto L_101a0e6f;
            }
        E_101a0ef5:;
        L_101a0eff:;
        E_101a0eff:;
            if (edi == ecx)
            {
                edx = (uintptr_t)arg1;
            }
            else
            {
            E_101a0f03:;
                t5 = self->f_4;
                *(uintptr_t *)((unsigned char *)t5 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi)) * XI_BY(292, 580)) = 9u;
                eax = (uintptr_t)t5;
                edx = (uint32_t)edi * 0x49u;
            }
        }
    E_101a0f14:;
        TextInputFiles_ReleaseSemaphoreAt4((struct o_1001af60_v5 *)self->f_1c, (*out_eax));
    }
E_101a0f1f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101a0eae:;
E_101a0eae:;
    eax = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    goto L_101a0eb3;
L_101a0ef7:;
E_101a0ef7:;
    ecx = loc_c;
    goto L_101a0eff;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsErrorQueue_getNextError(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) FsErrorQueue_getNextError(((a0) == 0x101a0e45u ? 1u : (a0) == 0x101a0e64u ? 2u : (a0) == 0x101a0e6fu ? 3u : (a0) == 0x101a0e84u ? 4u : (a0) == 0x101a0e8au ? 5u : (a0) == 0x101a0e92u ? 6u : (a0) == 0x101a0e96u ? 7u : (a0) == 0x101a0ea0u ? 8u : (a0) == 0x101a0eaau ? 9u : (a0) == 0x101a0eaeu ? 10u : (a0) == 0x101a0eb3u ? 11u : (a0) == 0x101a0eb7u ? 12u : (a0) == 0x101a0ec1u ? 13u : (a0) == 0x101a0ec9u ? 14u : (a0) == 0x101a0ed3u ? 15u : (a0) == 0x101a0edbu ? 16u : (a0) == 0x101a0ee3u ? 17u : (a0) == 0x101a0eebu ? 18u : (a0) == 0x101a0eedu ? 19u : (a0) == 0x101a0ef5u ? 20u : (a0) == 0x101a0ef7u ? 21u : (a0) == 0x101a0effu ? 22u : (a0) == 0x101a0f03u ? 23u : (a0) == 0x101a0f14u ? 24u : (a0) == 0x101a0f1fu ? 25u : 0u), (struct o_101a0e30_1 *)(uintptr_t)(a1), (struct o_101a0e30_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1004e8d0_v15559 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_101a0e30_1 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
