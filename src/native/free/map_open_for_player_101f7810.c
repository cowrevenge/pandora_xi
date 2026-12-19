/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "map_open_for_player_101f7810.h"
#include "CheckFloorNumber_101811d0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkWndMapMain_Open_101f9a50.h"

void map_open_for_player(uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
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
uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        if (arg1 == 1u) goto L_101f7836;
        if (arg1 != 4u)
        {
            edi = 2u;
            goto L_101f783b;
        }
L_101f7836: ;
        edi = 1u;
L_101f783b: ;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-28)));
        t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        if (t1 != 0u)
        {
            edx = t2;
            esi = t1;
            *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t5 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
            t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t7 = xi_ld32(XI_PTR(unsigned char *, t6) + (4));
            *out_eax = t7;
            t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t9 = xi_ld32(XI_PTR(unsigned char *, t8) + (8));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            if ((XI_GLOBAL(uint32_t, 0x10663888u)) != 0u)
            {
                loc_10 = t5;
                loc_c = t7;
                loc_8 = t9;
                *out_edx = loc_10;
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-48)));
                t10 = CheckFloorNumber(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))), loc_10, loc_c, loc_8, edx, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
                t11 = (*out_edx);
                t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
                *out_edi = edi;
                xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-28)));
                (YkWndMapMain_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))), t12, t10, arg1, edi, 0u, 0u, 1u, in_zf, edi, esi, t10, edi, 0u, 0u, 1u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            }
        }
    }
    *out_edi = in_edi;
    return;
}
