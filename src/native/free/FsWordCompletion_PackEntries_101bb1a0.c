/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bb1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCompletion_PackEntries_101bb1a0.h"
#include "FsWordCompletion_IsEntryValid_101bb100.h"

void FsWordCompletion_PackEntries(unsigned char *self, uint32_t in_df, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t loc_c;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    ecx = 0u;
    edx = 0u;
    ebx = in_ebx;
    ebp = arg_0x4;
    esi = 0x1060161bu;
    loc_c = 0u;
    loc_8 = 0x1060161bu;
L_101bb1cc: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (-435));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(t1 + 1u)));
    if (t2 == ecx)
    {
        ebx = (ebx & 0xffffff00u) | (uint8_t)(t1 + 1u);
    }
    else
    {
        ebx = (ebx & 0xffffff00u) | (uint8_t)(t1 + 1u);
        edi = esi - 0x1b3u;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-28)));
        t3 = FsWordCompletion_IsEntryValid(edi);
        t4 = in_ecx;
        t5 = in_edx;
        if ((uint8_t)t3 == 0u)
        {
            ecx = t4;
            edx = t5;
        }
        else
        {
            eax = t3;
            ecx = t4;
            edx = t5;
            if (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) != (uint16_t)ecx)
            {
                ebx = (ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
                if ((uint8_t)(ebx >> 8u) != 0u)
                {
                    if ((uint8_t)ebx != (uint8_t)ecx)
                    {
                        eax = (uint8_t)(ebx >> 8u);
                        ecx = (ecx & 0xffffff00u) | 7u;
                    }
                    else
                    {
                        eax = (uint8_t)(ebx >> 8u);
                        ecx = (ecx & 0xffffff00u) | 0xau;
                        ebx = (ebx & 0xffffff00u) | (uint8_t)(ebx | 0xffu);
                    }
                }
                else
                {
                    eax = (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
                    ecx = (ecx & 0xffffff00u) | 9u;
                }
            }
            else
            {
                ebx = (ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
                eax = (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
                ecx = (ecx & 0xffffff00u) | 8u;
                ebx = (ebx & 0xffffff00u) | (uint8_t)(ebx | 0xffu);
            }
            t6 = (((((ecx & 0xff00ffffu) | eax << 0x10u) & 0xffffffu) | ebx << 0x18u) & 0xffff00ffu) | xi_ld8(self + (4)) << 8u;
            t7 = xi_ld8(self + (4));
            xi_st32(XI_PTR(unsigned char *, ebp + edx), (uint32_t)(t6));
            edi = esi + 1u;
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            arg_0x4 = (uint32_t)((uint8_t)((uint8_t)(~ecx - 1u) + 1u));
            t8 = arg_0x4;
            xi_st8(XI_PTR(unsigned char *, ebp + edx + 4u), (uint8_t)((uint8_t)((uint8_t)(~ecx - 1u) + 1u)));
            esi = esi + 1u;
            edi = ebp + edx + 5u;
            ecx = (uint8_t)t8 >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = t8 & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            edx = edx + (uint8_t)t8 + 5u;
            esi = loc_8;
            loc_c = (((((ecx & 0xff00ffffu) | eax << 0x10u) & 0xffffffu) | ebx << 0x18u) & 0xffff00ffu) | t7 << 8u;
            ecx = 0u;
            ebx = (uint8_t)t8;
        }
    }
    t9 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(t9 - 1u)));
    if ((int32_t)(esi + 0x294u) < (int32_t)0x106219bbu)
    {
        ebx = (ebx & 0xffffff00u) | (uint8_t)(t9 - 1u);
        loc_8 = esi + 0x294u;
        esi = esi + 0x294u;
        goto L_101bb1cc;
    }
    return;
}
