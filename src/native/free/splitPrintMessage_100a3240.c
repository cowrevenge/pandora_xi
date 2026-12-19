/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "splitPrintMessage_100a3240.h"
#include "ChatLog_AddMessage_10127c00.h"

void splitPrintMessage(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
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
    unsigned zf;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    t1 = (XI_GLOBAL(uint32_t, 0x10578158u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0xc8u));
    xi_st8(pnx_sp0 + (-3), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-2), (uint8_t)(0u));
    if (t1 != 0u)
    {
        edi = arg1;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t2 = ~ecx - 1u;
        if (arg1 >= arg1 + t2) goto L_100a3305;
        ebx = in_ebx;
        ebp = arg1;
        edi = arg1 + t2;
L_100a327f: ;
        if (ebp >= edi)
        {
            esi = ebp;
        }
        else
        {
            esi = ebp;
            ecx = ebp + 1u;
            edx = 0u;
L_100a328a: ;
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                goto L_100a32d4;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            if ((uint8_t)eax == 7u) goto L_100a32d3;
            if ((uint8_t)eax == 0xdu) goto L_100a32d3;
            if ((uint8_t)eax == 0xau) goto L_100a32d3;
            if ((int8_t)eax >= 0) goto L_100a32bd;
            if (ebp - esi + 0x800u <= 2u)
            {
                eax = ebp - esi + 0x800u;
                goto L_100a32d4;
            }
            eax = ebp - esi + 0x800u;
            if (edi <= ecx) goto L_100a32ce;
            ecx = ecx + 2u;
            edx = edx + 2u;
            esi = esi + 2u;
L_100a32c0: ;
            if (edx >= 0x800u) goto L_100a32d4;
            if (esi < edi) goto L_100a328a;
L_100a32d4: ;
            if (esi != ebp)
            {
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                t3 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
                *out_ebx = (ebx & 0xffffff00u) | t3;
                *out_eax = eax;
                xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-20)));
                t4 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), ebp, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0u, 1u, 0u, af, cf, in_df, eax, ebp, ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), edi, edx, esi, of, pf, sf, zf, ebp, ebx, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t3));
                eax = t4;
                ebx = (ebx & 0xffffff00u) | t3;
            }
        }
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_100a3305;
        if (esi < edi)
        {
            ebp = esi;
            goto L_100a327f;
        }
    }
L_100a3305: ;
    *out_ebx = in_ebx;
    return;
L_100a32bd: ;
    ecx = ecx + 1u;
    edx = edx + 1u;
    esi = esi + 1u;
    goto L_100a32c0;
L_100a32ce: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
    goto L_100a32d4;
L_100a32d3: ;
    esi = esi + 1u;
    goto L_100a32d4;
}
