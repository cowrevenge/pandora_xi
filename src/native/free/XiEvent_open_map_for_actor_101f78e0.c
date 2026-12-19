/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f78e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_open_map_for_actor_101f78e0.h"
#include "CheckFloorNumber_101811d0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkWndMapMain_Open_101f9a50.h"

uint32_t XiEvent_open_map_for_actor(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)arg2 > -100)
    {
        if ((int32_t)arg2 >= 0)
        {
            if (arg1 == 1u) goto L_101f7912;
            if (arg1 != 4u)
            {
                ebx = 2u;
                edi = arg1;
                goto L_101f7917;
            }
L_101f7912: ;
            ebx = 1u;
            edi = arg1;
        }
        else
        {
            ebx = 2u;
            edi = 3u;
        }
    }
    else
    {
        ebx = 2u;
        edi = 2u;
    }
L_101f7917: ;
    if ((int32_t)arg3 >= 0)
    {
        edx = in_edx;
        esi = arg3;
    }
    else
    {
        if ((uint8_t)arg5 == 0u)
        {
            loc_10 = 0u;
            loc_c = 0u;
            loc_8 = 0u;
        }
        else
        {
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-32)));
            t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            t2 = (*out_edx);
            if (t1 == 0u)
            {
                loc_10 = 0u;
                loc_c = 0u;
                loc_8 = 0u;
            }
            else
            {
                edx = t2;
                esi = t1;
                *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                t5 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
                t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                t7 = xi_ld32(XI_PTR(unsigned char *, t6) + (4));
                *out_eax = t7;
                t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                t9 = xi_ld32(XI_PTR(unsigned char *, t8) + (8));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                loc_10 = t5;
                loc_c = t7;
                loc_8 = t9;
            }
        }
        *out_edx = loc_10;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t10 = CheckFloorNumber(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))), loc_10, loc_c, loc_8, edx, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_edx);
        edx = t11;
        esi = t10;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663888u));
        *out_edi = edi;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        (YkWndMapMain_Open(0u, XI_CAST(unsigned char *, ecx), arg2, esi, edi, ebx, 1u, arg4, 1u, in_zf, edi, esi, esi, ebx, 1u, arg4, 1u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
    *out_edi = in_edi;
    return esi;
    return 0u;
}
