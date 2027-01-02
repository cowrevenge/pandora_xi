/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ad1e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiDoorActor_OpenDoor_100ad1e0.h"
#include "Scheduler_Execute_10056c70.h"
#include "VCalibrate2_fn_1017ac40_1017ac40.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiDoorActor_ActivateEntModel_100acd30.h"
#include "YmScheduler_CalcTotalFrame_10056ae0.h"

uintptr_t XiDoorActor_OpenDoor(uint32_t pnx_entry, struct o_100ad1e0_1 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_100ad1e0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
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
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ad1ed;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ad1f2;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ad1f7;
        case 4:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ad1fb;
        case 5:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ad1fd;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ad224;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ad232;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ad23c;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ad24b;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ad25f;
        default:
            break;
    }
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x884, 0x10fc))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x884, 0x10fc));
        edx = in_edx;
    }
    else
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x884, 0x10fc));
    E_100ad1ed:;
        if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
        {
            edx = in_edx;
        }
        else
        {
        E_100ad1f2:;
            if (eax == 0)
            {
            E_100ad1fb:;
                edi = 0u;
            }
            else
            {
            E_100ad1f7:;
                edi = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_100ad1fd:;
            *out_edx = in_edx;
            t1 = (XI_AT(-28) Scheduler_Execute((struct o_10056c70_0 *)((struct o_100ad130_v21 *)edi), 0, (uintptr_t)self, (uintptr_t)self, 0u, eax, &pnx_callee_eax, out_edx));
            t2 = (*out_edx);
            *out_edx = t2;
            YmScheduler_CalcTotalFrame((struct o_10056ae0_0 *)((struct o_100ad130_v21 *)edi));
            t3 = (*out_edx);
            t4 = ((struct o_100ad130_v21 *)edi)->f_7c;
            *(uintptr_t *)((unsigned char *)self + XI_BY(0x87c, 0x10ec)) = t4;
            *out_eax = t4;
            *out_edx = t3;
            t5 = (XI_AT(-16) XiDoorActor_ActivateEntModel((struct o_100acd30_0 *)self, 1u, (*out_edx), &reg_ecx, out_edx));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
E_100ad224:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-8) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    if (t7 == 0)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
    E_100ad232:;
        *out_eax = (uintptr_t)((uintptr_t *)eax);
        *out_edx = *((uintptr_t *)eax);
        t9 = *((uintptr_t *)eax);
        t10 = XI_CALL_AT(-4, (uintptr_t)((struct o_100ad1e0_v76 *)t9)->f_180, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)0u, 0u);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
E_100ad23c:;
    self->f_878_1 = (uint8_t)1u;
    if (((uint8_t)arg1) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
    }
    else
    {
    E_100ad24b:;
        t12 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x86c, 0x10cc));
        *out_eax = t12;
        t13 = (uint32_t)VCalibrate2_fn_1017ac40((struct o_1017ac40_0 *)g_10631f24, t12, 0u, out_edx);
        eax = t13;
    }
E_100ad25f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_OpenDoor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) XiDoorActor_OpenDoor(((a0) == 0x100ad1edu ? 1u : (a0) == 0x100ad1f2u ? 2u : (a0) == 0x100ad1f7u ? 3u : (a0) == 0x100ad1fbu ? 4u : (a0) == 0x100ad1fdu ? 5u : (a0) == 0x100ad224u ? 6u : (a0) == 0x100ad232u ? 7u : (a0) == 0x100ad23cu ? 8u : (a0) == 0x100ad24bu ? 9u : (a0) == 0x100ad25fu ? 10u : 0u), (struct o_100ad1e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_100ad1e0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
