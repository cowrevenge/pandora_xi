/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018cef0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_ctor_1018cef0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoSchedularTask_Interpret_step_ctor_shared_step_1018d0d0.h"
#include "CXiMainToCalc_MakeResult_i_1018d130.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_GetResult_1018c980.h"
#include "CXiSchStatus_ctor_1018c610.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiActor_AddLockStatus_10083300.h"

uintptr_t CMoSchedularTask_Interpret_step_ctor(uint32_t pnx_entry, struct o_10057fb0_v31293 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10057fb0_v31293 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10057fb0_v31293 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10057fb0_v31293 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10056bb0_1 *t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_10056bb0_1 *t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cf04;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cf19;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cf2b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            self = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cf36;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cf3d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cf3f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cf53;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cf61;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cf7b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cf7d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cf85;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cf8c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cf8e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cf99;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cfa0;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cfa2;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cfbe;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cfc3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cfda;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cfdc;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cfe4;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cfeb;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cfed;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cff8;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018cfff;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d001;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d01d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d02a;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d03d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d061;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d06f;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d0c8;
        default:
            break;
    }
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        goto L_1018cf36;
    }
    eax = t1;
    edx = t2;
E_1018cf04:;
    *out_eax = (uintptr_t)((struct o_100a8e30_v282 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (CXiSchStatus_ctor(((struct o_100a8e30_v282 *)eax), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0)
    {
        edi = t3;
        loc_4 = t3;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        edi = t3;
        loc_4 = t3;
    E_1018cf19:;
        ((struct o_1003ebf0_v275 *)edi)->f_2 = (uint8_t)1u;
        *out_eax = eax;
        *out_edx = edx;
        t6 = (uint32_t)(XI_AT(-24) Mem_AllocDefault(0x68u, (*out_edx), out_ecx, out_edx));
        t7 = (*out_edx);
        if (t6 == 0u)
        {
            eax = t6;
            edx = t7;
        E_1018cf3d:;
            esi = 0u;
        }
        else
        {
            eax = t6;
            edx = t7;
        E_1018cf2b:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t8 = (CMoSchedularTask_Interpret_step_ctor_shared_step((struct o_1018d0d0_0 *)eax, &pnx_callee_eax), pnx_callee_eax);
            }
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
            esi = t8;
        }
    E_1018cf3f:;
        ((struct o_1003ac40_2 *)edi)->f_c = esi;
        *out_eax = eax;
        *out_edx = edx;
        t10 = (uintptr_t)CXiSchStatus_GetResult(0u, (struct o_100057d0_v234 *)self, 0u, (*out_eax), (uintptr_t)self, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (t10 != 0)
        {
            ecx = t11;
            edx = t12;
        E_1018cf53:;
            if (((struct o_n23204 *)self->f_c)->f_1e == 1u)
            {
                eax = self->f_c;
            E_1018cfc3:;
                t13 = (uint32_t)((int16_t)((struct o_1015ee40_v31 *)eax)->f_1c);
                (XI_AT(-28) CXiMainToCalc_MakeResult_i(0u, (struct o_1018d130_1 *)((struct o_1018c6b0_v38 *)esi), t13, (*out_eax), (*out_edi), t13, (*out_esi), (struct o_1018d130_1 *)(*out_esi), &pnx_callee_edi, &pnx_callee_esi));
                if (((int16_t)((struct o_n23204 *)self->f_c)->f_1c) <= 0)
                {
                    eax = self->f_c;
                }
                else
                {
                    eax = self->f_c;
                E_1018cfda:;
                    edx = 0u;
                    ebx = 0u;
                L_1018cfdc:;
                E_1018cfdc:;
                    if (((int32_t)edx) >= ((int16_t)((struct o_100fce20_v6 *)eax)->f_64))
                    {
                    E_1018cfeb:;
                        eax = 0u;
                    }
                    else
                    {
                    E_1018cfe4:;
                        eax = (uint32_t)ebx + ((struct o_10005a40_v6463 *)eax)->f_20;
                    }
                E_1018cfed:;
                    if (((int32_t)edx) >= ((int16_t)((struct o_1018cef0_v288 *)edi)->f_c->f_64))
                    {
                    E_1018cfff:;
                        edi = 0u;
                    }
                    else
                    {
                        ecx = (uintptr_t)((struct o_1018cef0_v288 *)edi)->f_c;
                    E_1018cff8:;
                        edi = (uint32_t)ebx + ((struct o_10005a40_v6463 *)ecx)->f_20;
                    }
                E_1018d001:;
                    esi = eax;
                    ecx = 0xdu;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    if (((int32_t)((uint32_t)edx + 1u)) < ((int16_t)((struct o_n23204 *)self->f_c)->f_1c))
                    {
                        eax = self->f_c;
                        edx = (uint32_t)edx + 1u;
                        ebx = (uint32_t)ebx + 0x34u;
                        edi = loc_4;
                        goto L_1018cfdc;
                    }
                    eax = self->f_c;
                    edi = loc_4;
                }
            E_1018d01d:;
                if (((struct o_n23204 *)self->f_c)->f_1c != 1u)
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_n23204 *)self->f_c)->f_1c;
                    ecx = self->f_c;
                E_1018d02a:;
                    if ((*(uint8_t *)((unsigned char *)(((struct o_1018cef0_v308 *)ecx)->f_20) - 36 + ((int32_t)((uint32_t)((int16_t)eax))) * 52)) & 1u)
                    {
                        edx = ((uint32_t)((int16_t)eax)) * 3u;
                        eax = ((uint32_t)((int16_t)eax)) * 0xdu;
                    E_1018d03d:;
                        *out_eax = eax;
                        *out_edx = edx;
                        t14 = ((struct o_10056bb0_1 *)CXiSchStatus_GetResult(0u, (struct o_100057d0_v234 *)self, 0u, (*out_eax), (uintptr_t)self, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
                        t15 = (*out_edx);
                        *out_edx = t15;
                        t16 = XiActor_AddLockStatus((struct o_10056ce0_3 *)t14, (*out_eax), out_ecx, out_edx);
                        t17 = (*out_edx);
                        t18 = ((struct o_1003ebf0_v275 *)edi)->f_2;
                        ((struct o_1003ebf0_v275 *)edi)->f_2 = (uint8_t)((uint8_t)(t18 | 2u));
                        *out_edx = (((uint32_t)t17 & 0xffffff00u) | t18) | 2u;
                        t19 = (uintptr_t)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)self, (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)self, (*out_edx), out_edx);
                        t20 = (*out_edx);
                        if (t19 != 0)
                        {
                            eax = t19;
                            edx = t20;
                        E_1018d061:;
                            *out_eax = eax;
                            *out_edx = edx;
                            t21 = ((struct o_10056bb0_1 *)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)self, (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)self, (*out_edx), out_edx));
                            t22 = (*out_edx);
                            XiActor_AddLockStatus((struct o_10056ce0_3 *)t21, (*out_eax), out_ecx, out_edx);
                        }
                    }
                }
            }
            else
            {
                ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_n23204 *)self->f_c)->f_1e;
            E_1018cf61:;
                (XI_AT(-28) CXiMainToCalc_MakeResult_i(0u, (struct o_1018d130_1 *)((struct o_1018c6b0_v38 *)esi), (uint32_t)((int16_t)ecx), (*out_eax), (*out_edi), edx, (*out_esi), (struct o_1018d130_1 *)(*out_esi), &pnx_callee_edi, &pnx_callee_esi));
                if (((int16_t)((struct o_n23204 *)self->f_c)->f_1e) > 0)
                {
                    eax = self->f_c;
                E_1018cf7b:;
                    edx = 0u;
                    ebx = 0u;
                L_1018cf7d:;
                E_1018cf7d:;
                    if (((int32_t)edx) >= ((int16_t)((struct o_100fce20_v6 *)eax)->f_64))
                    {
                    E_1018cf8c:;
                        eax = 0u;
                    }
                    else
                    {
                    E_1018cf85:;
                        eax = (uint32_t)ebx + ((struct o_10005a40_v6463 *)eax)->f_20;
                    }
                E_1018cf8e:;
                    if (((int32_t)edx) >= ((int16_t)((struct o_1018cef0_v288 *)edi)->f_c->f_64))
                    {
                    E_1018cfa0:;
                        edi = 0u;
                    }
                    else
                    {
                        ecx = (uintptr_t)((struct o_1018cef0_v288 *)edi)->f_c;
                    E_1018cf99:;
                        edi = (uint32_t)ebx + ((struct o_10005a40_v6463 *)ecx)->f_20;
                    }
                E_1018cfa2:;
                    esi = eax;
                    ecx = 0xdu;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    if (((int32_t)((uint32_t)edx + 1u)) < ((int16_t)((struct o_n23204 *)self->f_c)->f_1e))
                    {
                        eax = self->f_c;
                        edx = (uint32_t)edx + 1u;
                        ebx = (uint32_t)ebx + 0x34u;
                        edi = loc_4;
                        goto L_1018cf7d;
                    }
                    edi = loc_4;
                E_1018cfbe:;
                }
            }
        E_1018d06f:;
            t23 = ((struct o_n23204 *)self->f_c)->f_4;
            ((struct o_1018cef0_v380 *)edi)->f_c->f_4 = t23;
            t24 = ((struct o_n23204 *)self->f_c)->f_8;
            ((struct o_1018cef0_v380 *)edi)->f_c->f_8 = t24;
            t25 = ((struct o_n23204 *)self->f_c)->f_c;
            ((struct o_1018cef0_v380 *)edi)->f_c->f_c = t25;
            t26 = ((struct o_n23204 *)self->f_c)->f_18;
            ((struct o_1018cef0_v380 *)edi)->f_c->f_18 = t26;
            t27 = ((struct o_n23204 *)self->f_c)->f_1c;
            ((struct o_1018cef0_v380 *)edi)->f_c->f_1c = (uint16_t)((uint16_t)t27);
            ((struct o_1018cef0_v380 *)edi)->f_c->f_1e = (uint16_t)((struct o_n23204 *)self->f_c)->f_1e;
            t28 = ((struct o_n23204 *)self->f_c)->f_10;
            ((struct o_1018cef0_v380 *)edi)->f_c->f_10 = t28;
        }
    }
E_1018d0c8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
L_1018cf36:;
E_1018cf36:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CMoSchedularTask_Interpret_step_ctor(((a0) == 0x1018cf04u ? 1u : (a0) == 0x1018cf19u ? 2u : (a0) == 0x1018cf2bu ? 3u : (a0) == 0x1018cf36u ? 4u : (a0) == 0x1018cf3du ? 5u : (a0) == 0x1018cf3fu ? 6u : (a0) == 0x1018cf53u ? 7u : (a0) == 0x1018cf61u ? 8u : (a0) == 0x1018cf7bu ? 9u : (a0) == 0x1018cf7du ? 10u : (a0) == 0x1018cf85u ? 11u : (a0) == 0x1018cf8cu ? 12u : (a0) == 0x1018cf8eu ? 13u : (a0) == 0x1018cf99u ? 14u : (a0) == 0x1018cfa0u ? 15u : (a0) == 0x1018cfa2u ? 16u : (a0) == 0x1018cfbeu ? 17u : (a0) == 0x1018cfc3u ? 18u : (a0) == 0x1018cfdau ? 19u : (a0) == 0x1018cfdcu ? 20u : (a0) == 0x1018cfe4u ? 21u : (a0) == 0x1018cfebu ? 22u : (a0) == 0x1018cfedu ? 23u : (a0) == 0x1018cff8u ? 24u : (a0) == 0x1018cfffu ? 25u : (a0) == 0x1018d001u ? 26u : (a0) == 0x1018d01du ? 27u : (a0) == 0x1018d02au ? 28u : (a0) == 0x1018d03du ? 29u : (a0) == 0x1018d061u ? 30u : (a0) == 0x1018d06fu ? 31u : (a0) == 0x1018d0c8u ? 32u : 0u), (struct o_10057fb0_v31293 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10057fb0_v31293 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
