/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10080210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "showHelpText_10080210.h"
#include "ChatLog_AddFormattedMessage_10077e30.h"
#include "DmsgText_BindSource_10257bc0.h"
#include "DmsgText_GetEntryPtr_method_10257d60.h"
#include "DmsgText_GetRowInfo_10257ca0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#include "showHelpText_inner_step_10080300.h"

void showHelpText(uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-840), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-844), (uint32_t)(in_edi));
    if ((int32_t)arg1 >= 0)
    {
        if ((int32_t)arg1 < 468)
        {
            if ((XI_GLOBAL(uint32_t, 0x10662dccu)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10662dccu));
                xi_st32(pnx_sp0 + (-848), (uint32_t)(0x24u));
                *out_eax = eax;
                t1 = Scene_GetTableValue(0x24u, in_edx, (pnx_sp0_src - 0x354u), out_edx);
                t2 = (*out_edx);
                xi_st32(pnx_sp0 + (-848), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-852), (uint32_t)(0x40u));
                xi_st32(pnx_sp0 + (-856), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-832))));
                xi_st32(pnx_sp0 + (-860), (uint32_t)((uint16_t)t1));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-832));
                *out_edx = t2;
                { pnx_callee_eax = (*out_eax); t3 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dccu))), 0u, (uint16_t)t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-832)), 0x40u, reg_esi, (pnx_sp0_src - 0x360u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
                t4 = (*out_edx);
                if (t3 == 0x40u)
                {
                    eax = t3;
                    edx = t4;
                    edi = (uint16_t)t1;
                    xi_st32(pnx_sp0 + (-848), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-852), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-832))));
                    *out_eax = eax;
                    *out_edx = edx;
                    { xi_st32(pnx_sp0 + (-848), (uint32_t)(eax)); t5 = DmsgText_BindSource(0x1047d220u, (uint32_t)(pnx_sp0_src + (uint32_t)(-832)), (*out_eax), (pnx_sp0_src - 0x358u), out_edx); }
                    t6 = (*out_ecx);
                    t7 = (*out_edx);
                    xi_st32(pnx_sp0 + (-848), (uint32_t)(arg1));
                    { xi_st32(pnx_sp0 + (-844), (uint32_t)(xi_ld32(pnx_sp0 + (-844)))); xi_st32(pnx_sp0 + (-840), (uint32_t)(xi_ld32(pnx_sp0 + (-840)))); t8 = showHelpText_inner_step(0u, arg1, (*out_eax), (*out_ecx), t7, t7, (pnx_sp0_src - 0x354u), &pnx_callee_edi); }
                    xi_st32(pnx_sp0 + (-848), (uint32_t)(t8));
                    xi_st32(pnx_sp0 + (-852), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-836))));
                    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-836));
                    t9 = DmsgText_GetRowInfo(XI_CAST(unsigned char *, 0x1047d220u), (uint32_t)(pnx_sp0_src + (uint32_t)(-836)), t8, out_edx);
                    t10 = (*out_edx);
                    if (t9 <= 0x300u)
                    {
                        edx = t10;
                        esi = t9;
                        t11 = xi_ld32(pnx_sp0 + (-836));
                        xi_st32(pnx_sp0 + (-848), (uint32_t)(t11));
                        xi_st32(pnx_sp0 + (-852), (uint32_t)(esi));
                        xi_st32(pnx_sp0 + (-856), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-768))));
                        xi_st32(pnx_sp0 + (-860), (uint32_t)(edi));
                        *out_eax = t11;
                        { pnx_callee_eax = (*out_eax); t12 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dccu))), t11, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-768)), esi, reg_esi, (pnx_sp0_src - 0x360u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
                        if (t12 == esi)
                        {
                            eax = t12;
                            xi_st32(pnx_sp0 + (-848), (uint32_t)(esi));
                            xi_st32(pnx_sp0 + (-852), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-768))));
                            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-768));
                            XiAtelMess_do_InvertBytes(XI_CAST(unsigned char *, 0x1047d220u), (uint32_t)(pnx_sp0_src + (uint32_t)(-768)), esi, (*out_eax), (pnx_sp0_src - 0x358u), out_ecx, out_edx);
                            t13 = (*out_edx);
                            xi_st32(pnx_sp0 + (-848), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-852), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-768))));
                            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-768));
                            *out_ecx = 0x1047d220u;
                            *out_edx = t13;
                            { pnx_callee_eax = (*out_eax); t14 = (DmsgText_GetEntryPtr_method((uint32_t)(pnx_sp0_src + (uint32_t)(-768)), 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                            t15 = (*out_ecx);
                            t16 = (*out_edx);
                            xi_st32(pnx_sp0 + (-848), (uint32_t)(t14));
                            xi_st32(pnx_sp0 + (-852), (uint32_t)(0x1034f7e0u));
                            { xi_st32(pnx_sp0 + (-848), (uint32_t)(t14)); ChatLog_AddFormattedMessage(0x1034f7e0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x358u), &pnx_callee_eax, out_ecx, out_edx); }
                        }
                    }
                }
            }
        }
    }
    return;
}
