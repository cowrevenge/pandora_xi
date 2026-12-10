/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_ComputeTotalSize_10257600.h"
#include "DmsgText_Align4_102575b0.h"
#include "DmsgText_GetCellData_10257570.h"
#include "DmsgText_GetWord40_102575f0.h"
#include "DmsgText_IsNotHashOrDot_102575d0.h"

uint32_t DmsgText_ComputeTotalSize(uint32_t arg1, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    uint32_t loc_4;
    uint32_t loc_8;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (DmsgText_GetWord40(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), 0u);
    t2 = in_edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (40));
    if (xi_ld32(XI_PTR(unsigned char *, t2) + (40)) == 0u)
    {
        edx = t2;
        ebx = 0x40u;
    }
    else
    {
        eax = t3;
        edx = t2;
        loc_8 = t1;
        loc_4 = t3;
        ebx = 0x40u;
        ebp = 0u;
L_1025762a: ;
        if ((int32_t)loc_8 <= 0) goto L_10257673;
        ecx = loc_8;
        esi = 0u;
L_10257634: ;
        *out_eax = arg1;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
        t4 = DmsgText_GetCellData(arg1, ebp, esi, &pnx_callee_edx);
        t5 = in_ecx;
        t6 = in_edx;
        *out_ecx = t5;
        *out_edx = t6;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
        t7 = DmsgText_IsNotHashOrDot(t4, edx, &pnx_callee_edx);
        t8 = in_ecx;
        t9 = in_edx;
        if ((uint8_t)t7 == 0u)
        {
            ecx = t8;
            edx = t9;
            ebx = ebx + 8u;
        }
        else
        {
            ecx = t8;
            edx = t9;
            ebx = ebx + 8u;
            edi = t4;
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            *out_eax = eax;
            *out_ecx = ~ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-24)));
            t10 = DmsgText_Align4(~ecx, &pnx_callee_edx);
            t11 = in_ecx;
            t12 = in_edx;
            ecx = t11;
            edx = t12;
            ebx = ebx + t10;
        }
        if ((int32_t)(esi + 1u) < (int32_t)loc_8)
        {
            esi = esi + 1u;
            goto L_10257634;
        }
        eax = loc_4;
L_10257673: ;
        if (ebp + 1u < eax)
        {
            ebp = ebp + 1u;
            goto L_1025762a;
        }
    }
    *out_edx = edx;
    return ebx;
    return eax;
}
