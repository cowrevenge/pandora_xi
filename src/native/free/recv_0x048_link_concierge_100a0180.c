/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a0180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x048_link_concierge_100a0180.h"
#include "linkshell_message_table_clear_10093b50.h"

uint32_t recv_0x048_link_concierge(unsigned char *self, uint32_t arg3, uint32_t in_df, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    eax = arg3 + 0x10u;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = 0u;
    ebx = arg3 + 8u;
    ebp = arg3 + 0x70u;
    loc_4 = arg3 + 0x10u;
L_100a0198: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3 + edx + 4u)) != 0xfeu)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + edx + 4u));
        if ((int8_t)eax >= 0)
        {
            if ((int8_t)eax < 16)
            {
                xi_st16(XI_PTR(unsigned char *, 0x10488b08u + (uint32_t)(int8_t)eax * 0x20u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (0))));
                esi = loc_4;
                edi = 0x10488b0cu + (uint32_t)(int8_t)eax * 0x20u;
                ecx = 6u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                xi_st32(XI_PTR(unsigned char *, 0x10488b24u + (uint32_t)(int8_t)eax * 0x20u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (0))));
                eax = (uint32_t)(int8_t)eax << 5u;
            }
        }
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + edx + 4u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
        t1 = (linkshell_message_table_clear(), 0u);
        t2 = in_edx;
        eax = t1;
        edx = t2;
    }
    if ((int32_t)(edx + 1u) < 4)
    {
        ecx = loc_4 + 0x18u;
        edx = edx + 1u;
        ebx = ebx + 2u;
        ebp = ebp + 4u;
        loc_4 = loc_4 + 0x18u;
        goto L_100a0198;
    }
    edx = edx + 1u;
    loc_4 = loc_4 + 0x18u;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
