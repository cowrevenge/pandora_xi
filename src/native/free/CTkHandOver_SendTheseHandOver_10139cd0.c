/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHandOver_SendTheseHandOver_10139cd0.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t CTkHandOver_SendTheseHandOver(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u);
    ecx = 8u;
    edx = (in_edx & 0xffffff00u) | 1u;
    ebx = in_ebx;
L_10139cdf: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (3)) == 0u)
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (3));
    }
    else
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (3));
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            edx = edx & 0xffffff00u;
        }
    }
    if (ecx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx - 1u;
        goto L_10139cdf;
    }
    ecx = ecx - 1u;
    if (xi_ld32(self + (60)) == 0u)
    {
        eax = xi_ld32(self + (60));
        goto L_10139d12;
    }
    xi_st16(self + (20), (uint16_t)(0xffffu));
    xi_st8(self + (23), (uint8_t)(1u));
L_10139d05: ;
    if (xi_ld32(self + (68)) != 0u) goto L_10139d1c;
    eax = xi_ld32(self + (68));
    return eax & 0xffffff00u;
L_10139d12: ;
    if ((uint8_t)edx == 0u) goto L_10139d05;
    return eax & 0xffffff00u;
L_10139d1c: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x36u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0x36u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10139d34;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_10139d34: ;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x16u);
    ebx = ebx & 0xffffff00u;
    ebp = 9u;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
L_10139d44: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    }
    else
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        if (xi_ld16(XI_PTR(unsigned char *, ecx) + (-2)) == 0u)
        {
            edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (-2));
        }
        else
        {
            edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (-2));
            xi_st8(XI_PTR(unsigned char *, eax + (uint8_t)loc_4 + 0x30u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0))));
            if ((uint16_t)edx != 0xffffu)
            {
                esi = (uint8_t)loc_4;
                edx = xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
            }
            else
            {
                esi = (uint8_t)loc_4;
                edx = xi_ld32(self + (60));
            }
            xi_st32(XI_PTR(unsigned char *, eax + esi * 4u + 8u), (uint32_t)(edx));
            loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 1u);
            ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 1u);
        }
    }
    if (ebp != 1u)
    {
        ecx = ecx + 4u;
        ebp = ebp - 1u;
        goto L_10139d44;
    }
    ecx = ecx + 4u;
    t3 = xi_ld16(self + (68));
    xi_st16(XI_PTR(unsigned char *, eax) + (58), (uint16_t)((uint16_t)t3));
    t4 = xi_ld32(self + (72));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t4));
    xi_st8(XI_PTR(unsigned char *, eax) + (60), (uint8_t)((uint8_t)ebx));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0x40u, 0u);
    xi_st32(self + (68), (uint32_t)(0u));
    return (t5 & 0xffffff00u) | 1u;
    return eax;
}
