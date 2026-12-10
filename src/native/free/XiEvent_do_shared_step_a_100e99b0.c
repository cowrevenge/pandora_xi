/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e99b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_do_shared_step_a_100e99b0.h"
#include "RecvGroupAttr_shared_step_100e9a70.h"

uint32_t XiEvent_do_shared_step_a(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t *out_eax)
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
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 == 0u)
    {
        eax = arg1;
        goto L_100e9a5a;
    }
    if (arg2 == 0u)
    {
        eax = arg1;
        goto L_100e9a5a;
    }
    t1 = xi_divu(arg1, 0x14u);
    t2 = xi_modu(arg1, 0x14u);
    t3 = xi_divu(arg2, 0x14u);
    t4 = xi_modu(arg2, 0x14u);
    if (t1 != t3)
    {
        eax = t3;
        goto L_100e9a5a;
    }
    eax = t3;
    ecx = t1;
    esi = t2;
    edi = t4;
    if ((int32_t)ecx >= 7) goto L_100e9a5a;
    if ((int32_t)eax >= 7) goto L_100e9a5a;
    if ((int32_t)esi >= (int32_t)edi)
    {
        eax = esi;
        edx = ecx * 0x64u + esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9548u;
        ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx * 0x64u + esi + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9534u));
        ebp = xi_ld32(XI_PTR(unsigned char *, ecx * 0x64u + esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9548u));
        ecx = ecx * 0x64u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9534u;
        zf = esi == edi;
        sf = (int32_t)(esi - edi) < 0;
        of = ((esi ^ edi) & (esi ^ esi - edi)) >> 0x1fu;
        if (!(zf || sf != of))
        {
            esi = edx;
L_100e9a33: ;
            xi_st8(XI_PTR(unsigned char *, eax + ecx), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + ecx - 1u))));
            t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t6));
            if ((int32_t)(eax - 1u) > (int32_t)edi)
            {
                eax = eax - 1u;
                edx = t6;
                esi = esi - 4u;
                goto L_100e9a33;
            }
            eax = eax - 1u;
            edx = t6;
        }
    }
    else
    {
        eax = esi;
        edx = ecx * 0x64u + esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9548u;
        ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx * 0x64u + esi + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9534u));
        ebp = xi_ld32(XI_PTR(unsigned char *, ecx * 0x64u + esi * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9548u));
        ecx = ecx * 0x64u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9534u;
        esi = edx;
L_100e9a19: ;
        xi_st8(XI_PTR(unsigned char *, eax + ecx), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + ecx + 1u))));
        t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t5));
        if ((int32_t)(eax + 1u) < (int32_t)edi)
        {
            eax = eax + 1u;
            edx = t5;
            esi = esi + 4u;
            goto L_100e9a19;
        }
        eax = eax + 1u;
        edx = t5;
    }
    xi_st8(XI_PTR(unsigned char *, eax + ecx), (uint8_t)((uint8_t)ebx));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + ecx + 0x14u), (uint32_t)(ebp));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t7 = RecvGroupAttr_shared_step(0u, eax, ebp, ebx, edi, esi);
    return (t7 & 0xffffff00u) | 1u;
L_100e9a5a: ;
    return eax & 0xffffff00u;
    return eax;
}
