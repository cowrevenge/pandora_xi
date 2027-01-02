/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010fa30 */
#define XI_TYPED
#include "NetCellFont_RecorderAddHandler_1010fa30.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "NetCellFont_Copy12B_1010fee0.h"
#include "NetCellFont_Copy12_1010e040.h"
#include "NetCellFont_ListInsertBefore_10110040.h"

void NetCellFont_RecorderAddHandler(uint32_t pnx_entry, struct o_1010fa30_1 *self, uint32_t arg4, uint32_t arg5, uintptr_t arg1, uintptr_t arg3, uint32_t in_cf, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1010fa30_1 **)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_1010fa30_1 *l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10001520_v178 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fa46;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fa53;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fa62;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fa6e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fa7b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fa7d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fa86;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fa90;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fa99;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fa9b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010faa4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010faaf;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fab8;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010faba;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fac3;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010facb;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fad4;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fad6;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fadf;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fb08;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fb17;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_1c;
            loc_10 = l_10.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1010fb1d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            goto E_1010fb31;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            goto E_1010fb39;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            loc_10 = l_10.f_0;
            goto E_1010fb4e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            goto E_1010fb89;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010fb93;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010fb95;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1010fbba;
        default:
            break;
    }
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_1c = self;
    t1 = self->f_10;
    l_10.f_0 = t1;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = t1;
    ebp = arg_0x8;
    loc_10 = t1;
L_1010fa46:;
E_1010fa46:;
    if (((struct o_1000d400_0 *)ebx)->f_4 == 0u)
    {
        eax = ((struct o_1000d400_0 *)ebx)->f_4;
        goto L_1010fb1d;
    }
E_1010fa53:;
    t2 = ((struct o_100030c0_v5 *)ebx)->f_8;
    t3 = ((struct o_100030c0_v5 *)ebx)->f_8;
    arg_0x8 = t2;
    if (t3 == 0u)
    {
        eax = t2;
        goto L_1010fb1d;
    }
E_1010fa62:;
    eax = arg1;
    esi = 0u;
    edi = (*((uint32_t *)ebx)) - (uint32_t)arg1;
    ebx = *((uint32_t *)ebx);
L_1010fa6e:;
E_1010fa6e:;
    if ((*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) > ((struct o_1010ea10_v838 *)eax)->f_0_4)
    {
        ecx = *(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)];
        edx = ((struct o_1010ea10_v838 *)eax)->f_0_4;
        goto L_1010fb17;
    }
    cf = (*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) < ((struct o_1010ea10_v838 *)eax)->f_0_4;
E_1010fa7b:;
    if (cf)
    {
        goto L_1010fa86;
    }
E_1010fa7d:;
    if (((int32_t)((uint32_t)esi + 1u)) < 3)
    {
        eax = (uint32_t)eax + 4u;
        esi = (uint32_t)esi + 1u;
        goto L_1010fa6e;
    }
L_1010fa86:;
E_1010fa86:;
    eax = arg1;
    esi = 0u;
    edi = ((uint32_t)ebx) - (uint32_t)arg1;
L_1010fa90:;
E_1010fa90:;
    if ((*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) > ((struct o_1010ea10_v838 *)eax)->f_0_4)
    {
        goto L_1010faa4;
    }
    ecx = *(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)];
    edx = ((struct o_1010ea10_v838 *)eax)->f_0_4;
    cf = (*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) < ((struct o_1010ea10_v838 *)eax)->f_0_4;
E_1010fa99:;
    if (cf)
    {
        goto L_1010fb08;
    }
E_1010fa9b:;
    if (((int32_t)((uint32_t)esi + 1u)) < 3)
    {
        eax = (uint32_t)eax + 4u;
        esi = (uint32_t)esi + 1u;
        goto L_1010fa90;
    }
L_1010faa4:;
E_1010faa4:;
    eax = ebp;
    esi = 0u;
    edi = (((uint32_t)ebx) + 0xcu) - (uint32_t)ebp;
    ebx = ((uint32_t)ebx) + 0xcu;
L_1010faaf:;
E_1010faaf:;
    if ((*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) > ((struct o_1010ea10_v838 *)eax)->f_0_4)
    {
        ecx = *(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)];
        edx = ((struct o_1010ea10_v838 *)eax)->f_0_4;
        goto L_1010fb17;
    }
    cf = (*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) < ((struct o_1010ea10_v838 *)eax)->f_0_4;
E_1010fab8:;
    if (cf)
    {
        goto L_1010fac3;
    }
E_1010faba:;
    if (((int32_t)((uint32_t)esi + 1u)) < 3)
    {
        eax = (uint32_t)eax + 4u;
        esi = (uint32_t)esi + 1u;
        goto L_1010faaf;
    }
L_1010fac3:;
E_1010fac3:;
    eax = ebp;
    esi = 0u;
    edi = ((uint32_t)ebx) - (uint32_t)ebp;
L_1010facb:;
E_1010facb:;
    if ((*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) > ((struct o_1010ea10_v838 *)eax)->f_0_4)
    {
        goto L_1010fadf;
    }
    ecx = *(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)];
    edx = ((struct o_1010ea10_v838 *)eax)->f_0_4;
    cf = (*(uint32_t *)&((struct o_1010ea10_v838 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) < ((struct o_1010ea10_v838 *)eax)->f_0_4;
E_1010fad4:;
    if (cf)
    {
        goto L_1010fb08;
    }
E_1010fad6:;
    if (((int32_t)((uint32_t)esi + 1u)) < 3)
    {
        eax = (uint32_t)eax + 4u;
        esi = (uint32_t)esi + 1u;
        goto L_1010facb;
    }
L_1010fadf:;
E_1010fadf:;
    (*((struct o_1010fa30_v367 **)loc_10))->f_18 = arg5;
    (*((struct o_1010fa30_v367 **)loc_10))->f_1c = arg3;
    (*((struct o_1010fa30_v367 **)loc_10))->f_20 = arg4;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1010fb08:;
E_1010fb08:;
    t4 = arg_0x8;
    l_10.f_0 = t4;
    ebx = t4;
    loc_10 = t4;
    goto L_1010fa46;
L_1010fb17:;
E_1010fb17:;
    ebx = loc_10;
L_1010fb1d:;
E_1010fb1d:;
    l_30.f_0 = 0x24u;
    *out_eax = eax;
    {
        l_2c.f_0 = in_edi;
        l_28.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t5 = (uint32_t)(XI_AT(-52) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx));
    }
    if (t5 != 0u)
    {
        esi = t5;
    E_1010fb31:;
        if ((uintptr_t)(&l_18) == ebp)
        {
            edx = (uintptr_t)(&l_18);
        }
        else
        {
        E_1010fb39:;
            l_18.f_0 = ((struct o_1000d950_0 *)ebp)->f_0;
            t6 = ((struct o_1000d950_0 *)ebp)->f_4;
            l_14.f_0 = t6;
            t7 = ((struct o_1000d950_0 *)ebp)->f_8;
            l_10.f_0 = t7;
            edx = t7;
        }
    E_1010fb4e:;
        l_30.f_0 = arg1;
        *out_eax = arg1;
        *out_edx = edx;
        NetCellFont_Copy12B(arg1, arg1);
        t8 = 0u;
        t9 = (*out_edx);
        l_30.f_0 = (uintptr_t)(&l_c);
        NetCellFont_Copy12((uintptr_t)(&l_c), (uintptr_t)(&l_c));
        t10 = 0u;
        l_30.f_0 = (uintptr_t)(&l_18);
        *out_edx = (uintptr_t)(&l_18);
        NetCellFont_Copy12((uintptr_t)(&l_18), (uintptr_t)(&l_18));
        t11 = 0u;
        t12 = (*out_ecx);
        t13 = (*out_edx);
        l_30.f_0 = 0xcu;
        ((struct o_100087d0_v7 *)esi)->f_1c = 0u;
        ((struct o_100087d0_v7 *)esi)->f_20 = 0u;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = t13;
            t14 = ((XI_AT(-52) FDtDataSet_fn_101085e0((void *)(intptr_t)0xcu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t15 = (uint32_t)(*out_edx);
        if (t14 == 0u)
        {
            edx = t15;
        E_1010fb93:;
            eax = 0u;
        }
        else
        {
            eax = t14;
            edx = t15;
        E_1010fb89:;
            ((struct o_1010b4a0_v134 *)eax)->f_0 = esi;
            ((struct o_1010b4a0_v134 *)eax)->f_8 = 0u;
            ((struct o_1010b4a0_v134 *)eax)->f_4 = 0u;
        }
    E_1010fb95:;
        l_30.f_0 = (uintptr_t)((struct o_1010b4a0_v146 *)ebx);
        NetCellFont_ListInsertBefore((struct o_1010ba90_0 *)((struct o_1010b4a0_v145 *)eax), ((struct o_1010b4a0_v146 *)ebx));
        l_1c->f_6 = (uint16_t)((uint16_t)(l_1c->f_6 + 1u));
        ((struct o_1010fa30_v367 *)esi)->f_18 = arg5;
        ((struct o_1010fa30_v367 *)esi)->f_1c = arg3;
        ((struct o_1010fa30_v367 *)esi)->f_20 = arg4;
    }
E_1010fbba:;
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_RecorderAddHandler(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a16) NetCellFont_RecorderAddHandler(((a0) == 0x1010fa46u ? 1u : (a0) == 0x1010fa53u ? 2u : (a0) == 0x1010fa62u ? 3u : (a0) == 0x1010fa6eu ? 4u : (a0) == 0x1010fa7bu ? 5u : (a0) == 0x1010fa7du ? 6u : (a0) == 0x1010fa86u ? 7u : (a0) == 0x1010fa90u ? 8u : (a0) == 0x1010fa99u ? 9u : (a0) == 0x1010fa9bu ? 10u : (a0) == 0x1010faa4u ? 11u : (a0) == 0x1010faafu ? 12u : (a0) == 0x1010fab8u ? 13u : (a0) == 0x1010fabau ? 14u : (a0) == 0x1010fac3u ? 15u : (a0) == 0x1010facbu ? 16u : (a0) == 0x1010fad4u ? 17u : (a0) == 0x1010fad6u ? 18u : (a0) == 0x1010fadfu ? 19u : (a0) == 0x1010fb08u ? 20u : (a0) == 0x1010fb17u ? 21u : (a0) == 0x1010fb1du ? 22u : (a0) == 0x1010fb31u ? 23u : (a0) == 0x1010fb39u ? 24u : (a0) == 0x1010fb4eu ? 25u : (a0) == 0x1010fb89u ? 26u : (a0) == 0x1010fb93u ? 27u : (a0) == 0x1010fb95u ? 28u : (a0) == 0x1010fbbau ? 29u : 0u), (struct o_1010fa30_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
