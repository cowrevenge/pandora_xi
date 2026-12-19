/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018a0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "WeatherRes_FindNeighbor_1018a0f0.h"
#include "Env_FindNextKey_compute_helper_100742a0.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "Time_Normalize_1018bc40.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "zone_get_clock_time_10189c60.h"

uint32_t WeatherRes_FindNeighbor(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-100), xi_ld32(pnx_sp0 + (-80)));
    t1 = (zone_get_clock_time((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))), 0u);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x6f3c9000u));
    *out_edx = t2;
    t3 = (Time_SetNormalized((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), 0x6f3c9000u, edx, &pnx_callee_eax), 0u);
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x6f3c9000u));
    *out_edx = t4;
    t5 = (Time_SetNormalized((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), 0x6f3c9000u, edx, &pnx_callee_eax), 0u);
    t6 = machine_edx;
    *out_edx = t6;
    t7 = xi_ld32(self + (12));
    t8 = (Env_FindNextKey_compute_helper(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)))), 0u);
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x2fu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t7));
    *out_edx = t9;
    t10 = pnx_gcall(0x100742b0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t7), 0x2fu, 0u, 0xffffffffu);
    t11 = machine_edx;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    *out_edx = t11;
    t12 = (ResourceIter_FindNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), 0u, edx, &pnx_callee_eax), 0u);
    t13 = machine_edx;
    if (t12 == 0u)
    {
        ebp = 0u;
        edi = in_edi;
        goto L_1018a206;
    }
    eax = t12;
    edx = t13;
    esi = t12;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    ebx = 0u;
    ebp = 0u;
L_1018a152: ;
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_eax = eax;
    *out_edx = edx;
    t14 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-84)));
    t15 = pnx_gcall(0x10072180u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    t16 = machine_edx;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t15) + (0)) >= (int32_t)t14)
    {
        edx = t16;
    }
    else
    {
        eax = t15;
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
        t17 = pnx_gcall(0x10072180u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
        t18 = machine_edx;
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-88), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (0))));
        *out_edx = t18;
        (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), xi_ld32(XI_PTR(unsigned char *, t17) + (0)), eax, edx, &pnx_callee_edx), 0u);
        t19 = machine_edx;
        edx = t19;
        ebp = esi;
    }
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    *out_edx = edx;
    t20 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t21 = pnx_gcall(0x10072180u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    t22 = machine_edx;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t21) + (0)) <= (int32_t)t20)
    {
        eax = t21;
        edx = t22;
    }
    else
    {
        eax = t21;
        edx = t22;
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
        t23 = pnx_gcall(0x10072180u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        t24 = xi_ld32(XI_PTR(unsigned char *, t23) + (0)) - xi_ld32(pnx_sp0 + (-68));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t24));
        *out_edx = t24;
        (Time_SetNormalized((uint32_t)(uintptr_t)(pnx_sp0 + (-56)), t24, edx, &pnx_callee_eax), 0u);
        t25 = machine_edx;
        if ((int32_t)xi_ld32(pnx_sp0 + (-56)) >= (int32_t)xi_ld32(pnx_sp0 + (-60)))
        {
            eax = xi_ld32(pnx_sp0 + (-56));
            edx = t25;
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-56));
            edx = t25;
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            *out_eax = eax;
            t26 = xi_ld32(pnx_sp0 + (-68));
            xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
            t27 = pnx_gcall(0x10072180u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            t28 = xi_ld32(XI_PTR(unsigned char *, t27) + (0)) - t26;
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t28));
            *out_edx = t28;
            (Time_SetNormalized((uint32_t)(uintptr_t)(pnx_sp0 + (-52)), t28, edx, &pnx_callee_eax), 0u);
            t29 = machine_edx;
            t30 = xi_ld32(pnx_sp0 + (-52));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t30));
            *out_eax = t30;
            *out_edx = t29;
            t31 = (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), t30, eax, edx, &pnx_callee_edx), 0u);
            t32 = machine_edx;
            eax = t31;
            edx = t32;
            ebx = esi;
        }
    }
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t33 = (ResourceIter_FindNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), 0u, edx, &pnx_callee_eax), 0u);
    t34 = machine_edx;
    if (t33 != 0u)
    {
        eax = t33;
        edx = t34;
        esi = t33;
        goto L_1018a152;
    }
    if (ebx != 0u)
    {
        edi = xi_ld32(pnx_sp0 + (-84));
        goto L_1018a211;
    }
    edi = xi_ld32(pnx_sp0 + (-84));
L_1018a206: ;
    *out_edi = edi;
    return ebp;
L_1018a211: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-76));
    return ebx;
    return eax;
}
