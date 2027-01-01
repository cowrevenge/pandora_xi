/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102006b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessageList_SetData_102006b0.h"
#include "YkWndList_SetItem_101f7020.h"

uint32_t YkWndMessageList_SetData(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edx = 0u;
    uint32_t eax;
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

    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) <= 1)
    {
        eax = in_eax;
        ecx = (uint32_t)(uintptr_t)(self);
        esi = in_esi;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        if ((int32_t)edx <= 1)
        {
            eax = edx;
            ecx = xi_ld32(XI_PTR(unsigned char *, edx * 0x54u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)) + 0x48u));
            esi = edx * 0x54u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
        }
        else
        {
            eax = edx;
            ecx = xi_ld32(XI_PTR(unsigned char *, edx * 0x54u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)) + 0x48u));
            esi = edx * 0x54u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
            ebx = xi_ld32(XI_PTR(unsigned char *, ecx + 0x4cu));
            ecx = eax * 0x54u + edi - 0xcu;
L_102006f5: ;
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 0x4cu)) < (int32_t)ebx) goto L_10200705;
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
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ebx = edx * 0x54u;
            edx = edx - eax;
L_10200725: ;
            esi = ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)) - 0x54u;
            edi = ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
            ecx = 0x15u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            if (edx != 1u)
            {
                edx = edx - 1u;
                ebx = ebx - 0x54u;
                goto L_10200725;
            }
            t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
            esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
            edi = eax * 0x54u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
            ecx = 0x15u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            eax = t1;
        }
    }
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + 1u;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(t2));
    t5 = (ecx & 0xffff0000u) | (uint16_t)(t3 + 1u);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t4));
    *out_esi = esi;
    YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t4, t5, 1u, reg_edx, (*out_esi), (pnx_sp0_src - 0x74u), &pnx_callee_eax, &reg_ecx, &reg_edx);
    *out_esi = in_esi;
    return reg_eax;
}
