/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012f8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseSetRequest_1012f8e0.h"
#include "menu_keytops3_fn_10130360_10130360.h"

void CTkDelivery_PhaseSetRequest(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_eax, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ebp = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
L_1012f8ec: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) != 0u) goto L_1012f8fc;
    if ((int32_t)(ebp + 1u) < 8)
    {
        ebp = ebp + 1u;
        edi = edi + 0x34u;
        goto L_1012f8ec;
    }
    eax = in_eax & 0xffffff00u;
L_1012f94c: ;
    t7 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t7) + (93), (uint8_t)(0u));
    xi_st32(self + (444), (uint32_t)(0xffffffffu));
    xi_st32(self + (448), (uint32_t)(0xffffffffu));
    if ((uint8_t)eax == 0u) goto L_1012f973;
    xi_st16(self + (436), (uint16_t)(0x1au));
    return;
L_1012f8fc: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
    t2 = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
    *out_eax = edi + 0x14u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100f7c30u)(2u, ebp, t2, t1, edi + 0x14u);
    t4 = in_edx;
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        edx = t4;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        edx = t4;
        t5 = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, t5) + (93), (uint8_t)(1u));
        xi_st32(self + (444), (uint32_t)(ebp));
        xi_st32(self + (448), (uint32_t)(0x12cu));
        xi_st16(self + (436), (uint16_t)(0xcu));
        eax = t5;
        ebx = (in_ebx & 0xffffff00u) | 1u;
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t6 = (menu_keytops3_fn_10130360(edi), 0u);
    if ((uint8_t)ebx != 0u) goto L_1012f97c;
    eax = (t6 & 0xffffff00u) | 1u;
    goto L_1012f94c;
L_1012f973: ;
    xi_st16(self + (436), (uint16_t)(9u));
L_1012f97c: ;
    return;
}
