/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f9110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_AddGroup_101f9110.h"
#include "YkPartyListBase_GetPartyInfo_10203120.h"
#include "YkWndMapMain_SetKind_101fad70.h"

void YkWndMapMain_AddGroup(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    int64_t q2;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uint8_t)arg4 != 0u)
    {
        ebx = 0x14u;
        goto L_101f914d;
    }
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u) goto L_101f9168;
    ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkPartyListBase_GetPartyInfo(&pnx_callee_eax), pnx_callee_eax);
    if (t1 == 0u) goto L_101f9168;
    eax = t1;
    if ((int32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (19)) + 0x13u) >= 40) goto L_101f9285;
    ebx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (19)) + 0x13u;
L_101f914d: ;
    ecx = ebx * 5u;
    edx = ebx * 0xbu;
    ebp = (uint32_t)(uintptr_t)(ebx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x174u);
    edi = (uint32_t)(uintptr_t)(ebx * 0x16u + (uint32_t)(uintptr_t)(self) + 0x6e8u);
L_101f9173: ;
    q2 = (int64_t)cow_muls(0x66666667u, ebx);
    t3 = (uint32_t)((int32_t)cow_qhi(q2) >> 2u);
    t4 = t3 + (t3 >> 0x1fu);
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) != 1u)
    {
        loc_4 = t4;
        goto L_101f91dc;
    }
    edx = t4;
    eax = edi - 0x10u;
    esi = arg3;
L_101f9195: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_101f91b9;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)ecx == 0u) goto L_101f91b5;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_101f91b9;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_101f9195;
    }
L_101f91b5: ;
    eax = 0u;
L_101f91be: ;
    if (eax == 0u) goto L_101f9285;
    if ((int32_t)(ebx + 1u) < 40)
    {
        ebx = ebx + 1u;
        ebp = ebp + 0x20u;
        edi = edi + 0x16u;
        goto L_101f916f;
    }
    return;
L_101f9168: ;
    ebx = 0x19u;
    goto L_101f914d;
L_101f916f: ;
    goto L_101f9173;
L_101f91b9: ;
    eax = -cf + 1u - cf;
    goto L_101f91be;
L_101f91dc: ;
    xi_st32(XI_PTR(unsigned char *, edi) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, edi) + (-12), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, edi) + (-8), (uint32_t)(t6));
    t7 = xi_ld16(XI_PTR(unsigned char *, arg3) + (12));
    xi_st16(XI_PTR(unsigned char *, edi) + (-4), (uint16_t)((uint16_t)t7));
    t8 = xi_ld8(XI_PTR(unsigned char *, arg3) + (14));
    xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, edi) + (-2), (uint8_t)((uint8_t)t8));
    xi_st16(XI_PTR(unsigned char *, edi) + (-20), (uint16_t)((uint16_t)arg1));
    xi_st16(XI_PTR(unsigned char *, edi) + (-18), (uint16_t)((uint16_t)arg2));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(1u));
    if ((uint8_t)arg4 == 0u)
    {
        eax = ((arg3 | t8) & 0xffff0000u) | (uint16_t)arg1;
        ecx = edi - 0x10u;
        edx = (edi - 0x10u & 0xffff0000u) | (uint16_t)arg2;
        xi_st8(self + (271), (uint8_t)((uint8_t)(xi_ld8(self + (271)) + 1u)));
        if (loc_4 != 3u)
        {
            ebx = 6u;
            edi = loc_4;
        }
        else
        {
            edi = loc_4;
            xi_st8(self + (2632), (uint8_t)(1u));
            ebx = 6u;
        }
    }
    else
    {
        eax = ((arg3 | t8) & 0xffff0000u) | (uint16_t)arg1;
        ecx = edi - 0x10u;
        edx = (edi - 0x10u & 0xffff0000u) | (uint16_t)arg2;
        xi_st8(self + (270), (uint8_t)((uint8_t)(xi_ld8(self + (270)) + 1u)));
        ebx = 5u;
    }
    xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) | 0x88u));
    xi_st16(XI_PTR(unsigned char *, ebp) + (6), (uint16_t)((uint16_t)eax));
    xi_st8(XI_PTR(unsigned char *, ebp) + (2), (uint8_t)((uint8_t)ebx));
    xi_st16(XI_PTR(unsigned char *, ebp) + (8), (uint16_t)((uint16_t)edx));
    xi_st16(XI_PTR(unsigned char *, ebp) + (10), (uint16_t)(0x10u));
    xi_st16(XI_PTR(unsigned char *, ebp) + (12), (uint16_t)(1u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (24), (uint32_t)(ecx));
    xi_st16(XI_PTR(unsigned char *, ebp) + (16), (uint16_t)(2u));
    if ((int16_t)xi_ld16(self + (262)) >= 2)
    {
        *out_ebx = ebx;
        *out_edi = edi;
        *out_ebp = ebp;
        pnx_esp = pnx_sp0_src - 0x18u;
        (YkWndMapMain_SetKind((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 2u, edx, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    }
L_101f9285: ;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
