/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e720 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CMoGeneratorClone_ExecuteCmdList_1004e720.h"
#include "CMoSpline_ReleaseRef_10063b20.h"
#include "Generator_ClearSubobjectOrSetFlag_10053890.h"
#include "Idle_11YmGeneraterFP6YmElem_native_100496f0.h"
#include "Scheduler_Execute_10056c70.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_Stop_100538e0.h"
#include "YmGenerater_create_kill_task_10053370.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CMoGeneratorClone_ExecuteCmdList(uint32_t pnx_entry, struct o_1004e720_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, struct o_1004e720_12 *arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    float l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d14;
    double d22;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = *(uint32_t *)&l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1004e74a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e74c;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e754;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e765;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e76c;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e777;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e781;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e794;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e799;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e7aa;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e7c2;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e7c8;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004e7d2;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e7d7;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004e7e1;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e7e6;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e7f1;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e7fb;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004e809;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004e80d;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004e81d;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004e834;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004e84c;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004e858;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004e861;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e86a;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e871;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004e881;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004e889;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e891;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e897;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1004e720_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1004e8a8;
        default:
            break;
    }
    *(uint32_t *)&l_c = (uint32_t)in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_4.f_0 = (uintptr_t)self;
    t1 = (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)((int16_t)arg_0x4->f_176_2))) * XI_BY(1, 5)));
    l_8.f_0 = t1;
    if (self->f_ec == 0u)
    {
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1004e8a8;
    }
    edx = t1;
    ebx = (uintptr_t)arg_0x4;
    esi = self->f_ec;
    loc_8 = t1;
E_1004e74a:;
    ecx = (uintptr_t)self;
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
    loc_4 = (uintptr_t)self;
L_1004e754:;
E_1004e754:;
    if ((((uint8_t)(*((uint32_t *)esi))) - 1u) > 5u)
    {
        goto L_1004e891;
    }
    eax = ((uint8_t)(*((uint32_t *)esi))) - 1u;
L_1004e765:;
E_1004e765:;
    switch ((uint32_t)eax)
    {
        case 5:
            goto L_1004e76c;
        case 4:
            goto L_1004e799;
        case 3:
            goto L_1004e7aa;
        case 0:
            goto L_1004e7e6;
        case 1:
            goto L_1004e86a;
        case 2:
            goto L_1004e891;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1004e74c:;
E_1004e74c:;
    ecx = loc_4;
    edx = loc_8;
    goto L_1004e754;
L_1004e76c:;
E_1004e76c:;
    if (((struct o_1000d400_0 *)esi)->f_4 == 0u)
    {
        goto L_1004e891;
    }
    eax = ((struct o_1000d400_0 *)esi)->f_4;
E_1004e777:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        goto L_1004e891;
    }
    eax = ((struct o_100013c0_t3 *)eax)->f_0;
E_1004e781:;
    if ((((uint8_t)(*((struct o_1004e720_v251 *)eax)->f_ec)) - 1u) <= 5u)
    {
        esi = (uintptr_t)((struct o_1004e720_v251 *)eax)->f_ec;
        eax = ((uint8_t)(*((struct o_1004e720_v251 *)eax)->f_ec)) - 1u;
        goto L_1004e765;
    }
    esi = (uintptr_t)((struct o_1004e720_v251 *)eax)->f_ec;
E_1004e794:;
L_1004e891:;
E_1004e891:;
    if (((uint8_t)((struct o_10005a40_v6146 *)esi)->f_0) == 0u)
    {
        goto L_1004e8a8;
    }
    eax = ((struct o_10005a40_v6146 *)esi)->f_0;
E_1004e897:;
    if (((uint32_t)esi + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u)) != 0u)
    {
        esi = (uint32_t)esi + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u);
        goto L_1004e74c;
    }
L_1004e8a8:;
E_1004e8a8:;
    *out_ebx = loc_c;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_10;
    return;
L_1004e799:;
E_1004e799:;
    d22 = (double)((struct o_1004e450_0 *)ebx)->f_114;
    ((struct o_1004e450_0 *)ebx)->f_110 = (float)((float)d22);
    loc_c = *(uint32_t *)&l_c;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    goto L_1004e891;
L_1004e7aa:;
E_1004e7aa:;
    if (((struct o_1004e720_v267 *)edx)->a_1c[(int32_t)(((*((uint32_t *)esi)) >> 0xdu) & 0x3fu)] != 0u)
    {
        ecx = ((struct o_1004e720_v267 *)edx)->a_1c[(int32_t)(((*((uint32_t *)esi)) >> 0xdu) & 0x3fu)];
    E_1004e7c2:;
        if (ecx == 0)
        {
        E_1004e7d7:;
            {
                pnx_callee_esi = (*out_esi);
                CMoSpline_ReleaseRef(0x30u, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
            }
        E_1004e7e1:;
            loc_c = *(uint32_t *)&l_c;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_4 = l_4.f_0;
            loc_8 = l_8.f_0;
        }
        else
        {
            eax = ecx;
        E_1004e7c8:;
            {
                pnx_callee_esi = (*out_esi);
                CMoSpline_ReleaseRef(((struct o_100013c0_t3 *)eax)->f_0 + 0x30u, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
            }
        E_1004e7d2:;
            loc_c = *(uint32_t *)&l_c;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_4 = l_4.f_0;
            loc_8 = l_8.f_0;
        }
    }
    goto L_1004e891;
L_1004e7e6:;
E_1004e7e6:;
    if (((struct o_1000d400_0 *)esi)->f_4 != 0u)
    {
        eax = ((struct o_1000d400_0 *)esi)->f_4;
    E_1004e7f1:;
        if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
        {
            edi = ((struct o_100013c0_t3 *)eax)->f_0;
        E_1004e7fb:;
            *out_eax = eax;
            *out_edx = edx;
            t8 = ((struct o_1004e720_v290 *)edi)->f_d6_2;
            t9 = YmGenerater_IsNever((struct o_10044ae0_v155 *)((struct o_1004e720_v290 *)edi), (*out_edx), out_edx);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            eax = t9;
            ecx = t10;
            edx = t11;
            ebp = (uint32_t)((int16_t)t8);
        E_1004e809:;
            if (((uint8_t)eax) != 0u)
            {
            E_1004e80d:;
                l_1c.f_0 = ecx;
                l_1c.f_0 = 0u;
                *out_ebp = ebp;
                *out_edx = edx;
                t12 = (XI_AT(-32) YmGenerater_Stop(0u, edi, 0u, (uintptr_t)(&l_1c), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
        E_1004e81d:;
            *out_edx = edx;
            d14 = xi_fr(pnx_fcw, ((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0) + ((double)g_1032961c));
            xi_fpush(pnx_st, pnx_top, d14);
            t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t16 = (uint32_t)(*out_edx);
            eax = t15;
            edx = t16;
        E_1004e834:;
            ((struct o_1004e720_v329 *)edi)->f_d6 = (uint16_t)((uint16_t)eax);
            ((struct o_1004e720_v329 *)edi)->f_cc = 0u;
            t17 = (XI_AT(-28) YmGenerater_create_kill_task((struct o_10053370_0 *)((struct o_1004e720_v329 *)edi), edx, out_ecx, out_edx));
            t18 = (*out_edx);
            eax = t17;
            edx = t18;
        E_1004e84c:;
            t19 = (uintptr_t)arg_0x4;
            l_1c.f_0 = t19;
            *out_edx = edx;
            t20 = (XI_AT(-32) Idle_11YmGeneraterFP6YmElem_native(0u, (struct o_100496f0_1 *)edi, 0u, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (struct o_100496f0_1 *)(*out_esi), t19, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t21 = (*out_edx);
            eax = t20;
            edx = t21;
            ebx = t19;
        E_1004e858:;
            l_1c.f_0 = 0u;
            (XI_AT(-32) Generator_ClearSubobjectOrSetFlag((struct o_10053890_0 *)edi, 0u, eax, edx, &pnx_callee_eax, out_edx));
        E_1004e861:;
            ((struct o_1004e720_v290 *)edi)->f_d6_2 = (uint16_t)((uint16_t)ebp);
            loc_c = *(uint32_t *)&l_c;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_4 = l_4.f_0;
            loc_8 = l_8.f_0;
        }
    }
    goto L_1004e891;
L_1004e86a:;
E_1004e86a:;
    if (((struct o_1000d400_0 *)esi)->f_4 != 0u)
    {
        eax = ((struct o_1000d400_0 *)esi)->f_4;
    E_1004e871:;
        l_1c.f_0 = 0u;
        l_20.f_0 = 0u;
        *out_eax = (uintptr_t)((struct o_100013c0_t3 *)eax);
        *out_edx = edx;
        t3 = ((struct o_100013c0_t3 *)eax)->f_0;
        {
            l_20.f_0 = 0u;
            l_1c.f_0 = 0u;
            t4 = (XI_AT(-36) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&((struct o_10041af0_v6 *)ecx)->a_0[12]), (*out_edx), out_edx));
        }
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
        ebp = t3;
        edi = (uintptr_t)(&((struct o_10041af0_v6 *)ecx)->a_0[12]);
    E_1004e881:;
        l_24.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_24.f_0 = eax;
            t6 = (XI_AT(-40) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)edi, (*out_edx), out_edx));
        }
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    E_1004e889:;
        l_28.f_0 = eax;
        (XI_AT(-44) Scheduler_Execute((struct o_10056c70_0 *)ebp, (struct o_10056c70_1 *)l_1c.f_0, eax, l_24.f_0, l_20.f_0, eax, &pnx_callee_eax, out_edx));
        loc_c = *(uint32_t *)&l_c;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
    }
    goto L_1004e891;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoGeneratorClone_ExecuteCmdList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a11) CMoGeneratorClone_ExecuteCmdList(((a0) == 0x1004e74au ? 1u : (a0) == 0x1004e74cu ? 2u : (a0) == 0x1004e754u ? 3u : (a0) == 0x1004e765u ? 4u : (a0) == 0x1004e76cu ? 5u : (a0) == 0x1004e777u ? 6u : (a0) == 0x1004e781u ? 7u : (a0) == 0x1004e794u ? 8u : (a0) == 0x1004e799u ? 9u : (a0) == 0x1004e7aau ? 10u : (a0) == 0x1004e7c2u ? 11u : (a0) == 0x1004e7c8u ? 12u : (a0) == 0x1004e7d2u ? 13u : (a0) == 0x1004e7d7u ? 14u : (a0) == 0x1004e7e1u ? 15u : (a0) == 0x1004e7e6u ? 16u : (a0) == 0x1004e7f1u ? 17u : (a0) == 0x1004e7fbu ? 18u : (a0) == 0x1004e809u ? 19u : (a0) == 0x1004e80du ? 20u : (a0) == 0x1004e81du ? 21u : (a0) == 0x1004e834u ? 22u : (a0) == 0x1004e84cu ? 23u : (a0) == 0x1004e858u ? 24u : (a0) == 0x1004e861u ? 25u : (a0) == 0x1004e86au ? 26u : (a0) == 0x1004e871u ? 27u : (a0) == 0x1004e881u ? 28u : (a0) == 0x1004e889u ? 29u : (a0) == 0x1004e891u ? 30u : (a0) == 0x1004e897u ? 31u : (a0) == 0x1004e8a8u ? 32u : 0u), (struct o_1004e720_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_1004e720_12 *)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
