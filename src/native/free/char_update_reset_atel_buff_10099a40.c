/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10099a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "char_update_reset_atel_buff_10099a40.h"
#include "XiAtelBuff_EventDelete_1008ee30.h"
#include "XiAtelBuff_Reset_1008a350.h"
#include "XiAtelBuff_fn_10092900_10092900.h"

void char_update_reset_atel_buff(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    eax = in_eax;
    edx = in_edx;
    esi = 0u;
L_10099a4d: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
        if (esi == (uint16_t)arg1)
        {
            eax = (uint16_t)arg1;
        }
        else
        {
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) != arg2)
            {
                eax = (uint16_t)arg1;
            }
            else
            {
                *out_ebx = arg2;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
                t1 = (XiAtelBuff_EventDelete(XI_CAST(unsigned char *, ecx), (uint16_t)arg1, ecx, machine_edx, (uint16_t)arg1, &pnx_callee_eax), 0u);
                t2 = machine_edx;
                t3 = (XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u))), t2, esi, t2, &pnx_callee_edx), 0u);
                t4 = machine_edx;
                *out_edx = t4;
                t5 = (XiAtelBuff_Reset(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u))), 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
                t6 = machine_edx;
                eax = t5;
                edx = t6;
            }
        }
    }
    if ((int32_t)(esi + 1u) < 2304)
    {
        esi = esi + 1u;
        goto L_10099a4d;
    }
    *out_ebx = in_ebx;
    return;
}
