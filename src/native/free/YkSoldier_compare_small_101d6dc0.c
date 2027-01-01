/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkSoldier_compare_small_101d6dc0.h"
#include "soldier_copy_block_routine_101d7080.h"

void YkSoldier_compare_small(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 4u)) >= 100)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 4u));
        goto L_101d6ddd;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 4u));
    ecx = eax * 8u + param_1 + 0xcu;
L_101d6dcf: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx));
    if (t1 == 0xffffffffu) goto L_101d6dee;
    if ((int32_t)(eax + 1u) < 100)
    {
        eax = eax + 1u;
        ecx = ecx + 8u;
        goto L_101d6dcf;
    }
    eax = eax + 1u;
L_101d6ddd: ;
    soldier_copy_block_routine(XI_CAST(unsigned char *, param_1), 0u, 0u, (pnx_sp0_src - 0xcu), out_edx);
    *out_esi = in_esi;
    { *out_eax = param_1 + 0x320u; return; }
L_101d6dee: ;
    *out_esi = in_esi;
    { *out_eax = eax * 8u + param_1 + 8u; return; }
}
