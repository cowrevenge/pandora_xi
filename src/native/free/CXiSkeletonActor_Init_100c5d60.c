/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c5d60 */
#define XI_TYPED
#include "CXiSkeletonActor_Init_100c5d60.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiSkeletonActor_CXiSkeletonActor_FindPartValue_100d6240.h"
#include "XiSkeletonActor_fn_100d5430_100d5430.h"
#include "fn_10026e90_10026e90.h"

void CXiSkeletonActor_Init(uint32_t pnx_entry, struct o_100c5d60_1 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_edi, struct o_100c5d60_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t2;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uint32_t t59;
    uintptr_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uint32_t t66;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5ebc;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5ec6;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5ed5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5edf;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5ef1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5efd;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5f0d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5f19;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5f2b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5f37;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5f47;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5f53;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5fa0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5faa;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5fb9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5fc3;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5fd5;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5fe1;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5ff1;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5ffd;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c600f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c601b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c602b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c6037;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c6340;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c6355;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c6359;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c635f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c638a;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c639f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c63a3;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c63a9;
        default:
            break;
    }
    self->f_5f8 = 0u;
    self->f_764 = 0u;
    edi = (uintptr_t)(&self->p_768);
    eax = 0u;
    ecx = 0xcu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1 = self->f_0;
    self->f_798 = 0u;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100c5d60_t3 *)t1)->f_1fc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t2 = self->f_840 & 0xff7fffffu;
    t3 = self->f_0;
    self->f_840 = t2;
    self->f_838 = 0u;
    *out_edx = t3;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100c5d60_t3 *)t3)->f_31c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)0u);
    t4 = (*out_edx);
    *out_eax = self->f_0;
    t5 = self->f_0;
    t6 = XI_CALL_AT(-16, (uintptr_t)((struct o_100c5d60_t3 *)t5)->f_31c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)1u);
    *out_edx = self->f_0;
    t7 = self->f_0;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100c5d60_t3 *)t7)->f_324, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)0u);
    t8 = (*out_edx);
    XI_CALL_AT(-16, (uintptr_t)((struct o_100c5d60_t3 *)self->f_0)->f_324, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)1u);
    self->f_7f8 = 0x20202020u;
    self->f_7fc = 0u;
    self->f_800 = 0u;
    self->f_804 = 0x20202020u;
    self->f_80c = 0x20202020u;
    self->f_810 = 0u;
    self->f_808 = 0u;
    self->f_814 = 0u;
    self->f_818 = 0u;
    t9 = (self->f_840 & 0xffffff00u) | (self->f_840 & 0xfcu);
    self->f_840 = t9;
    self->f_848 = g_1035d694;
    t10 = g_1035d698;
    self->f_84c = t10;
    t11 = g_1035d69c;
    self->f_850 = t11;
    self->f_854 = 0xbf800000u;
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->a_82c[0]), (struct o_10026eb0_1 *)(&g_1035d6a4), &pnx_callee_eax, out_edx);
    self->f_828 = 0u;
    self->f_61c = g_1035d6b0;
    self->f_620 = g_1035d6b4;
    t12 = g_1035d6b8;
    self->f_624 = t12;
    t13 = g_1035d6bc;
    self->f_628 = t13;
    *out_eax = (uintptr_t)(&self->f_61c);
    t14 = fn_10026e90((struct o_10026e90_0 *)(&self->f_44), (struct o_10026e90_1 *)(&self->f_61c), out_edx);
    d15 = (double)self->f_44;
    if ((xi_fsw(d15, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d15, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d15, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100c5ebc:;
        d16 = xi_fr(pnx_fcw, ((double)self->f_44) - ((double)g_10329d2c));
        self->f_44 = (float)((float)d16);
    }
E_100c5ec6:;
    d17 = (double)self->f_44;
    if (!(d17 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d17, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d17, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c5ed5:;
        d18 = xi_fr(pnx_fcw, ((double)self->f_44) + ((double)g_10329d2c));
        self->f_44 = (float)((float)d18);
    }
E_100c5edf:;
    d19 = (double)self->f_48;
    if ((xi_fsw(d19, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d19, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d19, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100c5ef1:;
        d20 = xi_fr(pnx_fcw, ((double)self->f_48) - ((double)g_10329d2c));
        self->f_48 = (float)((float)d20);
    }
E_100c5efd:;
    d21 = (double)self->f_48;
    if (!(d21 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c5f0d:;
        d22 = xi_fr(pnx_fcw, ((double)self->f_48) + ((double)g_10329d2c));
        self->f_48 = (float)((float)d22);
    }
E_100c5f19:;
    d23 = (double)self->f_4c;
    if ((xi_fsw(d23, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d23, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d23, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100c5f2b:;
        d24 = xi_fr(pnx_fcw, ((double)self->f_4c) - ((double)g_10329d2c));
        self->f_4c = (float)((float)d24);
    }
E_100c5f37:;
    d25 = (double)self->f_4c;
    if (d25 < ((double)g_10329d28))
    {
    E_100c5f47:;
        d26 = xi_fr(pnx_fcw, ((double)self->f_4c) + ((double)g_10329d2c));
        self->f_4c = (float)((float)d26);
    }
E_100c5f53:;
    self->f_5fc = g_1035d6c0;
    self->f_600 = g_1035d6c4;
    t27 = g_1035d6c8;
    self->f_604 = t27;
    t28 = g_1035d6cc;
    self->f_608 = t28;
    *out_eax = (uintptr_t)(&self->f_5fc);
    t29 = fn_10026e90((struct o_10026e90_0 *)(&self->f_44), (struct o_10026e90_1 *)(&self->f_5fc), out_edx);
    d30 = (double)self->f_44;
    if ((xi_fsw(d30, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d30, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d30, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100c5fa0:;
        d31 = xi_fr(pnx_fcw, ((double)self->f_44) - ((double)g_10329d2c));
        self->f_44 = (float)((float)d31);
    }
E_100c5faa:;
    d32 = (double)self->f_44;
    if (!(d32 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d32, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d32, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c5fb9:;
        d33 = xi_fr(pnx_fcw, ((double)self->f_44) + ((double)g_10329d2c));
        self->f_44 = (float)((float)d33);
    }
E_100c5fc3:;
    d34 = (double)self->f_48;
    if ((xi_fsw(d34, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d34, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d34, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100c5fd5:;
        d35 = xi_fr(pnx_fcw, ((double)self->f_48) - ((double)g_10329d2c));
        self->f_48 = (float)((float)d35);
    }
E_100c5fe1:;
    d36 = (double)self->f_48;
    if (!(d36 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d36, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d36, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c5ff1:;
        d37 = xi_fr(pnx_fcw, ((double)self->f_48) + ((double)g_10329d2c));
        self->f_48 = (float)((float)d37);
    }
E_100c5ffd:;
    d38 = (double)self->f_4c;
    if ((xi_fsw(d38, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d38, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d38, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100c600f:;
        d39 = xi_fr(pnx_fcw, ((double)self->f_4c) - ((double)g_10329d2c));
        self->f_4c = (float)((float)d39);
    }
E_100c601b:;
    d40 = (double)self->f_4c;
    if (d40 < ((double)g_10329d28))
    {
    E_100c602b:;
        d41 = xi_fr(pnx_fcw, ((double)self->f_4c) + ((double)g_10329d2c));
        self->f_4c = (float)((float)d41);
    }
E_100c6037:;
    self->f_9d8 = g_1035d6d0;
    self->f_9dc = g_1035d6d4;
    self->f_9e0 = g_1035d6d8;
    self->f_9e4 = g_1035d6dc;
    self->f_60c = g_1035d6e0;
    self->f_610 = g_1035d6e4;
    self->f_614 = g_1035d6e8;
    self->f_618 = g_1035d6ec;
    self->f_62c = g_1035d6f0;
    t42 = g_1035d6f4;
    self->f_630 = t42;
    t43 = g_1035d6f8;
    self->f_634 = t43;
    self->f_638 = g_1035d6fc;
    t44 = self->f_840;
    self->f_758 = 0xbf800000u;
    self->f_75c = 0xbf800000u;
    self->f_760 = 0xbf800000u;
    self->f_840 = (uint32_t)(t44 & 0xff8fffffu);
    self->f_65c = 0u;
    self->f_754 = 0x3f800000u;
    self->f_660 = 0x80808080u;
    self->f_664 = 0x3f800000u;
    self->f_59c = 0u;
    self->f_668 = 0x80u;
    self->f_66c = 0x80u;
    self->f_670 = (uint16_t)0u;
    self->f_8d4 = 0u;
    self->f_8e8 = (uint8_t)1u;
    self->f_8ec = 0u;
    self->f_7a0 = 0u;
    self->f_7e8 = 0u;
    self->f_7ec = 0u;
    self->f_7f0 = 0u;
    self->f_7f4 = 0u;
    self->f_8b8 = 0x42f00000u;
    self->f_9e8 = (uint8_t)0u;
    self->f_81c = 0u;
    self->f_820 = 0u;
    self->f_8b5 = (uint8_t)0u;
    *out_ebx = 0u;
    *out_eax = t43;
    t45 = XiSkeletonActor_fn_100d5430((struct o_100d5430_0 *)self, 0u, out_edx);
    t46 = self->f_0;
    self->f_824 = 0u;
    self->f_7c8 = 0x3f6c6469u;
    self->f_7cc = 0x3f6b6c77u;
    self->f_7d0 = 0x3f6e7572u;
    self->f_7d4 = 0x3f6c7462u;
    self->f_7d8 = 0u;
    self->f_7dc = 0x3f800000u;
    self->f_7e0 = 0x3f800000u;
    self->f_8c4 = 0u;
    self->f_7c4 = 0u;
    self->f_7e4 = 0u;
    self->f_8a0 = 0u;
    self->f_8a4 = (uint8_t)0u;
    *out_edx = t46;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100c5d60_t3 *)t46)->f_a8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)8u);
    t47 = (*out_edx);
    *out_eax = self->f_0;
    t48 = self->f_0;
    t49 = XI_CALL_AT(-16, (uintptr_t)((struct o_100c5d60_t3 *)t48)->f_b0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)2u);
    *out_edx = self->f_0;
    t50 = self->f_0;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100c5d60_t3 *)t50)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)2u);
    t51 = (*out_edx);
    t52 = self->f_0;
    self->f_8c0 = 0u;
    *out_eax = t52;
    t53 = XI_CALL_AT(-16, (uintptr_t)((struct o_100c5d60_t3 *)t52)->f_c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0x80u);
    *out_edx = self->f_0;
    t54 = self->f_0;
    t55 = XI_CALL_AT(-16, (uintptr_t)((struct o_100c5d60_t3 *)t54)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0x80u);
    t56 = (*out_edx);
    self->f_8b0 = 0u;
    self->f_8b4 = (uint8_t)1u;
    self->f_8aa = (uint8_t)0u;
    self->f_8ab = (uint8_t)0u;
    *out_edx = t56;
    XiSkeletonActor_CXiSkeletonActor_FindPartValue((uintptr_t)self, (*out_edx), 0u, out_edx);
    t57 = (*out_edx);
    t58 = self->f_840;
    t59 = self->f_8ac;
    t60 = self->f_88;
    self->f_8ac = (uint8_t)(t59 & 0xf8u);
    t61 = self->f_b2;
    self->f_8bc = 0u;
    self->f_8b6 = (uint8_t)0u;
    self->f_86c = 0u;
    self->f_870 = 0u;
    self->f_874 = 0u;
    self->f_858 = 0u;
    self->f_85c = 0u;
    self->f_860 = 0u;
    self->f_868 = 0u;
    self->f_864 = 0u;
    t62 = (t58 & 0xf9f7ff03u) | 0x7ff00u;
    self->f_840 = t62;
    self->f_844 = 0u;
    self->f_88 = (uint32_t)(t60 & 0xfffff9ffu);
    self->f_b2 = (uint8_t)((uint8_t)(t61 | 1u));
    self->f_b0 = (uint8_t)1u;
    self->f_7a4 = 0xffffffffu;
    XiActorHandle_SetActor((struct o_100814f0_0 *)(&self->a_7a8[0]), 0, (*out_edx), out_edx);
    self->f_7b4 = g_1035d700;
    self->f_7b8 = g_1035d704;
    t63 = g_1035d708;
    self->f_7bc = t63;
    self->f_7c0 = g_1035d70c;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100c5d60_t3 *)self->f_0)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    self->f_9ec = g_1048a34c;
    t64 = (uint32_t)g_1048a34c + 1u;
    g_1048a34c = t64;
    self->f_9f4 = 1u;
    eax = 0u;
    ecx = 1u;
    edx = 0u;
L_100c6340:;
E_100c6340:;
    if (((int32_t)(*(uint32_t *)&g_1048a358.a_0_1[(int32_t)((uint32_t)edx)])) > ((int32_t)g_1048a358.a_0_4[(int32_t)((uint32_t)ecx)]))
    {
        edi = (uint32_t)ecx * 4u;
    E_100c6355:;
        eax = ecx;
        edx = edi;
    }
E_100c6359:;
    if (((int32_t)((uint32_t)ecx + 1u)) < 4)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_100c6340;
    }
E_100c635f:;
    self->f_9f0 = eax;
    t65 = g_1048a358.a_0_4[(int32_t)((uint32_t)eax)] + 1u;
    g_1048a358.a_0_4[(int32_t)((uint32_t)eax)] = t65;
    self->f_9f8 = (uint8_t)1u;
    self->f_a00 = 0u;
    eax = 1u;
    ecx = 0u;
    edi = 0u;
L_100c638a:;
E_100c638a:;
    if (((int32_t)(*(uint32_t *)&g_1048a368.a_0_1[(int32_t)((uint32_t)edi)])) <= ((int32_t)g_1048a368.a_0_4[(int32_t)((uint32_t)eax)]))
    {
        edx = (uint32_t)eax * 4u;
    }
    else
    {
        edx = (uint32_t)eax * 4u;
    E_100c639f:;
        ecx = eax;
        edi = edx;
    }
E_100c63a3:;
    if (((int32_t)((uint32_t)eax + 1u)) < 4)
    {
        eax = (uint32_t)eax + 1u;
        goto L_100c638a;
    }
E_100c63a9:;
    self->f_9fc = ecx;
    t66 = g_1048a368.a_0_4[(int32_t)((uint32_t)ecx)] + 1u;
    g_1048a368.a_0_4[(int32_t)((uint32_t)ecx)] = t66;
    self->f_a04 = (uint8_t)1u;
    self->f_a08 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_Init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a10) CXiSkeletonActor_Init(((a0) == 0x100c5ebcu ? 1u : (a0) == 0x100c5ec6u ? 2u : (a0) == 0x100c5ed5u ? 3u : (a0) == 0x100c5edfu ? 4u : (a0) == 0x100c5ef1u ? 5u : (a0) == 0x100c5efdu ? 6u : (a0) == 0x100c5f0du ? 7u : (a0) == 0x100c5f19u ? 8u : (a0) == 0x100c5f2bu ? 9u : (a0) == 0x100c5f37u ? 10u : (a0) == 0x100c5f47u ? 11u : (a0) == 0x100c5f53u ? 12u : (a0) == 0x100c5fa0u ? 13u : (a0) == 0x100c5faau ? 14u : (a0) == 0x100c5fb9u ? 15u : (a0) == 0x100c5fc3u ? 16u : (a0) == 0x100c5fd5u ? 17u : (a0) == 0x100c5fe1u ? 18u : (a0) == 0x100c5ff1u ? 19u : (a0) == 0x100c5ffdu ? 20u : (a0) == 0x100c600fu ? 21u : (a0) == 0x100c601bu ? 22u : (a0) == 0x100c602bu ? 23u : (a0) == 0x100c6037u ? 24u : (a0) == 0x100c6340u ? 25u : (a0) == 0x100c6355u ? 26u : (a0) == 0x100c6359u ? 27u : (a0) == 0x100c635fu ? 28u : (a0) == 0x100c638au ? 29u : (a0) == 0x100c639fu ? 30u : (a0) == 0x100c63a3u ? 31u : (a0) == 0x100c63a9u ? 32u : 0u), (struct o_100c5d60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_100c5d60_1 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
