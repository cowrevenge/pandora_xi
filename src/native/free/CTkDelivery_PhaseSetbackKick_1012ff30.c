/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ff30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseSetbackKick_1012ff30.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "SendReqPost_get_100f7e70.h"

void CTkDelivery_PhaseSetbackKick(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (93), (uint8_t)(1u));
    edx = in_edx;
    esi = 0x2c7d8u;
    edi = 0u;
    loc_4 = 0u;
    loc_8 = xi_ld32(pnx_sp0 + (-8)) & 0xffffffu;
L_1012ff50: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x104dfd98u)))) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x104dfd98u)))) - 1u;
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1012ff61;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x104dfd98u)))) - 1u;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (eax != 0xfu) goto L_1012ff7d;
    eax = eax - 0xfu;
L_1012ff61: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = SendReqPost_get(2u, edi, 0xffffffffu, eax);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        loc_8 = (loc_8 & 0xffffffu) | 0x1000000u;
    }
    else
    {
        edx = t2;
        loc_4 = loc_4 + 1u;
    }
L_1012ff7d: ;
    if ((int32_t)(esi + 0x48u) < 182808)
    {
        esi = esi + 0x48u;
        edi = edi + 1u;
        goto L_1012ff50;
    }
    if (loc_4 == 0u)
    {
        eax = loc_4;
        goto L_1012ffab;
    }
    xi_st32(self + (448), (uint32_t)(0x12cu));
    xi_st16(self + (436), (uint16_t)(0x17u));
    return;
L_1012ffab: ;
    if (loc_8 >> 0x18u == 0u)
    {
        eax = (eax & 0xffffff00u) | loc_8 >> 0x18u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | loc_8 >> 0x18u;
        if ((XI_GLOBAL(uint32_t, 0x10578158u)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t3 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, ecx), 0x85u, 0u, 0u, 0u, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x85u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
            eax = t3;
        }
    }
    t4 = xi_ld32(self + (8));
    xi_st32(self + (448), (uint32_t)(0xffffffffu));
    xi_st8(XI_PTR(unsigned char *, t4) + (93), (uint8_t)(0u));
    xi_st16(self + (436), (uint16_t)(xi_ld16(self + (438))));
    xi_st16(self + (438), (uint16_t)(0x18u));
    return;
}
