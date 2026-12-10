/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bb130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCompletion_CountEntries_101bb130.h"
#include "FsWordCompletion_IsEntryValid_101bb100.h"

void FsWordCompletion_CountEntries(uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    unsigned zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    edx = 0x1060161bu;
    ebx = in_ebx;
    ebp = 0u;
    esi = 0u;
L_101bb13d: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, edx) + (-435));
    t2 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)(t2 + 1u)));
    if (t1 == 0u)
    {
        ebx = (ebx & 0xffffff00u) | (uint8_t)(t2 + 1u);
    }
    else
    {
        eax = edx - 0x1b3u;
        ecx = t1;
        ebx = (ebx & 0xffffff00u) | (uint8_t)(t2 + 1u);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t3 = FsWordCompletion_IsEntryValid(eax);
        t4 = in_ecx;
        t5 = in_edx;
        if ((uint8_t)t3 == 0u)
        {
            edx = t5;
        }
        else
        {
            ecx = t4;
            edx = t5;
            edi = edx + 1u;
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            ebp = ebp + 1u;
            esi = esi + ~ecx + 8u;
        }
    }
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)((uint8_t)ebx - 1u)));
    if ((int32_t)(edx + 0x294u) < (int32_t)0x106219bbu)
    {
        edx = edx + 0x294u;
        ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx - 1u);
        goto L_101bb13d;
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (72), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, arg1) + (68), (uint32_t)(ebp));
    return;
}
