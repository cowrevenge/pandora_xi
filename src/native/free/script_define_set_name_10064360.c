/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10064360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_define_set_name_10064360.h"

void script_define_set_name(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    unsigned zf;
    xi_st32(self + (16), (uint32_t)(4u));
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(~ecx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    xi_st32(self + (12), (uint32_t)(t1));
    if (t1 != 0u)
    {
        eax = t1;
        ecx = arg1;
        edx = eax - arg1;
L_10064391: ;
        t2 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        xi_st8(XI_PTR(unsigned char *, ecx + edx), (uint8_t)((uint8_t)t2));
        if ((uint8_t)t2 != 0u)
        {
            eax = (eax & 0xffffff00u) | t2;
            ecx = ecx + 1u;
            goto L_10064391;
        }
    }
    return;
}
