/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f80f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b_100f80f0.h"

uint32_t RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df)
{
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;

    if (arg1 == 0u)
    {
        eax = arg1;
        goto L_100f81da;
    }
    if (arg4 == 0u)
    {
        eax = arg1;
        goto L_100f81da;
    }
    if (arg5 == 0u)
    {
        eax = arg1;
        goto L_100f81da;
    }
    if ((int32_t)arg3 < 0)
    {
        eax = arg3;
        goto L_100f81da;
    }
    if ((int32_t)arg3 >= 8)
    {
        eax = arg3;
        goto L_100f81da;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) == xi_ld32(XI_PTR(unsigned char *, arg5) + (0)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg5) + (0));
        ebp = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg5) + (0));
        ebp = 1u;
    }
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(eax));
    esi = arg5 + 4u;
    edi = arg4 + 4u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (xi_ld32(XI_PTR(unsigned char *, arg5) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg5) + (0));
        xi_st16(XI_PTR(unsigned char *, arg4) + (32), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg5) + (32))));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg5) + (36));
        xi_st32(XI_PTR(unsigned char *, arg4) + (36), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg5) + (40));
        xi_st32(XI_PTR(unsigned char *, arg4) + (40), (uint32_t)(t2));
        edi = arg4 + 0x2cu;
        eax = 0u;
        ecx = 7u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        esi = arg5 + 0x2cu;
        edi = arg4 + 0x2cu;
        ecx = 6u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    else
    {
        xi_st16(XI_PTR(unsigned char *, arg4) + (32), (uint16_t)(0u));
        xi_st32(XI_PTR(unsigned char *, arg4) + (36), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, arg4) + (40), (uint32_t)(0u));
        edi = arg4 + 0x2cu;
        eax = 0u;
        ecx = 7u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    if (ebp != 0u)
    {
        if (arg2 == 1u) goto L_100f81b3;
        if (arg2 != 2u)
        {
            eax = arg2 - 2u;
            goto L_100f81d6;
        }
        edx = 1u;
        pf = PARITY((uint8_t)(arg2 - 2u));
        zf = arg2 == 2u;
        sf = (int32_t)(arg2 - 2u) < 0;
        of = arg2 - 1u == 0x80000000u;
L_100f81b8: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (182224)) | edx << (arg3 & 0x1fu) | 0x10000000u;
        xi_st32(XI_PTR(unsigned char *, arg1) + (182224), (uint32_t)(t3));
        eax = arg1;
    }
L_100f81d6: ;
    return (eax & 0xffffff00u) | 1u;
L_100f81b3: ;
    edx = 0x1000u;
    pf = PARITY((uint8_t)(arg2 - 1u));
    zf = arg2 == 1u;
    sf = (int32_t)(arg2 - 1u) < 0;
    of = arg2 == 0x80000000u;
    goto L_100f81b8;
L_100f81da: ;
    return eax & 0xffffff00u;
    return eax;
}
