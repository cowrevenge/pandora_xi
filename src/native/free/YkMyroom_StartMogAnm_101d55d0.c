/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d55d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_StartMogAnm_101d55d0.h"
#include "YkMyroom_YkMyroom_has_no_located_furniture_101d6020.h"
#include "YkMyroom_fn_100a0080_100a0080.h"
#include "YkMyroom_set_moogle_flag_100a17f0.h"
#include "YmScheduler_IsLoadedSchedulerMoving_10062ed0.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"
#include "system_message_decode_and_put_100a1860.h"

void YkMyroom_StartMogAnm(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (YkMyroom_YkMyroom_has_no_located_furniture(eax, ecx, edx, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if (arg1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101d560b;
    }
    eax = t1;
    edx = t2;
    if (arg1 != 1u) goto L_101d567c;
    xi_st32(self + (64), (uint32_t)(2u));
    xi_st32(self + (60), (uint32_t)(0xb4u));
    XI_GLOBAL(uint32_t, 0x10482f18u) = (uint8_t)(1u);
;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (YkMyroom_set_moogle_flag(0u, edx, edx, &pnx_callee_edx), 0u);
    return;
L_101d560b: ;
    xi_st32(self + (60), (uint32_t)(0xb4u));
    xi_st32(self + (64), (uint32_t)(1u));
    if ((uint8_t)eax == 0u)
    {
        ecx = arg1;
    }
    else
    {
        *out_eax = eax;
        *out_ecx = arg1;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = (system_message_decode_and_put(0u, 0x50u, in_df, eax, in_ebp, in_ebx, ecx, in_edi, edx, esi, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t4 = in_ecx;
        t5 = machine_edx;
        eax = t3;
        ecx = t4;
        edx = t5;
    }
    XI_GLOBAL(uint32_t, 0x10482f18u) = (uint8_t)(1u);
;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (YkMyroom_fn_100a0080(eax, ecx, edx), 0u);
    t7 = in_ecx;
    t8 = machine_edx;
    if ((uint16_t)t6 != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u))) + (160)) != 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u))) + (160));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t9 = YmScheduler_IsLoadedSchedulerMoving(XI_CAST(unsigned char *, ecx), 0xbf8u, 0x6e69616du, esi, esi, 0u, 0u, edx, esi, edx, 0xbf8u, &pnx_callee_eax, &pnx_callee_edx);
            t10 = in_ecx;
            t11 = machine_edx;
            if ((uint8_t)t9 == 0u)
            {
                eax = t9;
                ecx = t10;
                edx = t11;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                (YmScheduler_LoadAndExecute(0xbf8u, 0x6e69616du, esi, esi, 0u, edx, &pnx_callee_eax), 0u);
            }
        }
    }
L_101d567c: ;
    return;
}
