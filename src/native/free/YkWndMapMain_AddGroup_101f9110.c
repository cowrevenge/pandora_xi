/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f9110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_AddGroup_101f9110.h"
#include "YkPartyListBase_GetPartyInfo_10203120.h"
#include "YkWndMapMain_SetKind_101fad70.h"

void YkWndMapMain_AddGroup(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_edx = 0u;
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
    { pnx_callee_eax = reg_eax; t1 = (YkPartyListBase_GetPartyInfo(&pnx_callee_eax), pnx_callee_eax); }
    if (t1 == 0u) goto L_101f9168;
    eax = t1;
    if ((int32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x13u)) + 0x13u) >= 40) goto L_101f9285;
    ebx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x13u)) + 0x13u;
L_101f914d: ;
    ecx = ebx * 5u;
    edx = ebx * 0xbu;
    ebp = ebx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x174u;
    edi = ebx * 0x16u + (uint32_t)(uintptr_t)(self) + 0x6e8u;
L_101f9173: ;
    q2 = (int64_t)cow_muls(0x66666667u, ebx);
    t3 = (uint32_t)((int32_t)cow_qhi(q2) >> 2u);
    t4 = t3 + (t3 >> 0x1fu);
    if (xi_ld8(XI_PTR(unsigned char *, edi)) != 1u)
    {
        loc_4 = t4;
        goto L_101f91dc;
    }
    edx = t4;
    eax = edi - 0x10u;
    esi = arg3;
L_101f9195: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax)) != xi_ld8(XI_PTR(unsigned char *, esi)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        cf = xi_ld8(XI_PTR(unsigned char *, eax)) < xi_ld8(XI_PTR(unsigned char *, esi));
        goto L_101f91b9;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    if ((uint8_t)ecx == 0u) goto L_101f91b5;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 1u)) != xi_ld8(XI_PTR(unsigned char *, esi + 1u)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        cf = xi_ld8(XI_PTR(unsigned char *, eax + 1u)) < xi_ld8(XI_PTR(unsigned char *, esi + 1u));
        goto L_101f91b9;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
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
    xi_st32(XI_PTR(unsigned char *, edi - 0x10u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3))));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg3 + 4u));
    xi_st32(XI_PTR(unsigned char *, edi - 0xcu), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg3 + 8u));
    xi_st32(XI_PTR(unsigned char *, edi - 8u), (uint32_t)(t6));
    t7 = xi_ld16(XI_PTR(unsigned char *, arg3 + 0xcu));
    xi_st16(XI_PTR(unsigned char *, edi - 4u), (uint16_t)((uint16_t)t7));
    t8 = xi_ld8(XI_PTR(unsigned char *, arg3 + 0xeu));
    xi_st8(XI_PTR(unsigned char *, edi - 1u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, edi - 2u), (uint8_t)((uint8_t)t8));
    xi_st16(XI_PTR(unsigned char *, edi - 0x14u), (uint16_t)((uint16_t)arg1));
    xi_st16(XI_PTR(unsigned char *, edi - 0x12u), (uint16_t)((uint16_t)arg2));
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(1u));
    if ((uint8_t)arg4 == 0u)
    {
        eax = ((arg3 | t8) & 0xffff0000u) | (uint16_t)arg1;
        ecx = edi - 0x10u;
        edx = (edi - 0x10u & 0xffff0000u) | (uint16_t)arg2;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10fu), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10fu)) + 1u)));
        if (loc_4 != 3u)
        {
            ebx = 6u;
            edi = loc_4;
        }
        else
        {
            edi = loc_4;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa48u), (uint8_t)(1u));
            ebx = 6u;
        }
    }
    else
    {
        eax = ((arg3 | t8) & 0xffff0000u) | (uint16_t)arg1;
        ecx = edi - 0x10u;
        edx = (edi - 0x10u & 0xffff0000u) | (uint16_t)arg2;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10eu), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10eu)) + 1u)));
        ebx = 5u;
    }
    xi_st8(XI_PTR(unsigned char *, ebp), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebp)) | 0x88u));
    xi_st16(XI_PTR(unsigned char *, ebp + 6u), (uint16_t)((uint16_t)eax));
    xi_st8(XI_PTR(unsigned char *, ebp + 2u), (uint8_t)((uint8_t)ebx));
    xi_st16(XI_PTR(unsigned char *, ebp + 8u), (uint16_t)((uint16_t)edx));
    xi_st16(XI_PTR(unsigned char *, ebp + 0xau), (uint16_t)(0x10u));
    xi_st16(XI_PTR(unsigned char *, ebp + 0xcu), (uint16_t)(1u));
    xi_st32(XI_PTR(unsigned char *, ebp + 0x18u), (uint32_t)(ecx));
    xi_st16(XI_PTR(unsigned char *, ebp + 0x10u), (uint16_t)(2u));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x106u)) >= 2)
    {
        *out_ebx = ebx;
        *out_edi = edi;
        *out_ebp = ebp;
        (YkWndMapMain_SetKind(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 2u, edx, (pnx_sp0_src - 0x20u), &pnx_callee_eax, &reg_edx), pnx_callee_eax);
    }
L_101f9285: ;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
