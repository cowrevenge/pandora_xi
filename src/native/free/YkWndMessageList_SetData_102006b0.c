/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102006b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessageList_SetData_102006b0.h"
#include "YkWndList_SetItem_101f7020.h"

uint32_t YkWndMessageList_SetData(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x70u;
uint32_t eax = in_eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(self + (84)) <= 1)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        esi = in_esi;
    }
    else
    {
        edx = xi_ld32(self + (84));
        if ((int32_t)edx <= 1)
        {
            eax = edx;
            ecx = xi_ld32(XI_PTR(unsigned char *, edx * 0x54u + xi_ld32(self + (104)) + 0x48u));
            esi = edx * 0x54u + xi_ld32(self + (104));
        }
        else
        {
            eax = edx;
            ecx = xi_ld32(XI_PTR(unsigned char *, edx * 0x54u + xi_ld32(self + (104)) + 0x48u));
            esi = edx * 0x54u + xi_ld32(self + (104));
            edi = xi_ld32(self + (104));
            ebx = xi_ld32(XI_PTR(unsigned char *, ecx) + (76));
            ecx = eax * 0x54u + edi - 0xcu;
L_102006f5: ;
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (76)) < (int32_t)ebx) goto L_10200705;
            if ((int32_t)(eax - 1u) > 1)
            {
                eax = eax - 1u;
                ecx = ecx - 0x54u;
                goto L_102006f5;
            }
            eax = eax - 1u;
            ecx = ecx - 0x54u;
        }
L_10200705: ;
        if ((int32_t)edx > (int32_t)eax)
        {
            edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
            ecx = 0x15u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ebx = edx * 0x54u;
            edx = edx - eax;
L_10200725: ;
            esi = ebx + xi_ld32(self + (104)) - 0x54u;
            edi = ebx + xi_ld32(self + (104));
            ecx = 0x15u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            if (edx != 1u)
            {
                edx = edx - 1u;
                ebx = ebx - 0x54u;
                goto L_10200725;
            }
            t1 = xi_ld32(self + (104));
            esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
            edi = eax * 0x54u + xi_ld32(self + (104));
            ecx = 0x15u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            eax = t1;
        }
    }
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    t2 = xi_ld32(self + (84)) + 1u;
    t3 = xi_ld32(self + (84));
    t4 = xi_ld32(self + (104));
    xi_st32(self + (84), (uint32_t)(t2));
    t5 = (ecx & 0xffff0000u) | (uint16_t)(t3 + 1u);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t4));
    *out_esi = esi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x74u);
    (YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)(self), t4, t5, 1u, edx, esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    *out_esi = in_esi;
    return (uint32_t)(eax);
}
