/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bacf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step_102bacf0.h"

void game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step(uint32_t pnx_entry, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ebx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x102bacf6u: ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bacf6;
    case 0x102bacfau: ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bacfa;
    case 0x102bad19u: ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bad19;
    case 0x102bad20u: ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bad20;
    case 0x102bad2cu: ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bad2c;
    case 0x102bad33u: ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bad33;
    case 0x102bad3au: ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bad3a;
    case 0x102bad41u: ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bad41;
    case 0x102bad48u: ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bad48;
    case 0x102bad4du: ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bad4d;
    case 0x102bad76u: ecx = in_ecx; edx = in_edx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bad76;
    default: break;
    }
E_102bacf0:
    ecx = 0u;
    edx = 0u;
L_102bacf6: ;
E_102bacf6:
    if (edx == 0u) goto L_102bad20;
E_102bacfa:
    t1 = (ecx + 0x31u) * ecx * 4u + xi_ld32(XI_PTR(unsigned char *, 0x109f8214u + edx * 0xcu));
    xi_st32(XI_PTR(unsigned char *, 0x109f8220u + edx * 0xcu), (uint32_t)(t1));
    if (edx > 5u) goto L_102bad4d;
L_102bad19: ;
E_102bad19:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x102bad7cu + edx * 4u));
    switch (t2 - XI_RD)
    {
    case 0x102bad2cu: goto L_102bad2c;
    case 0x102bad33u: goto L_102bad33;
    case 0x102bad3au: goto L_102bad3a;
    case 0x102bad41u: goto L_102bad41;
    case 0x102bad48u: goto L_102bad48;
    default: XI_TRAP(0x102bad19u, "switch");
    }
    return;
L_102bad20: ;
E_102bad20:
    XI_GLOBAL(uint32_t, 0x109f8220u) = (uint32_t)(0x103c2530u);
;
    goto L_102bad19;
L_102bad2c: ;
E_102bad2c:
    ecx = 0xeu;
L_102bad4d: ;
E_102bad4d:
    t3 = ecx * 4u + xi_ld32(XI_PTR(unsigned char *, 0x109f8220u + edx * 0xcu));
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x109f8220u + edx * 0xcu));
    xi_st32(XI_PTR(unsigned char *, 0x109f8224u + edx * 0xcu), (uint32_t)(t3));
    t5 = ecx * 0xc4u + t4;
    xi_st32(XI_PTR(unsigned char *, 0x109f8228u + edx * 0xcu), (uint32_t)(t5));
    if ((int32_t)(edx + 1u) < 6)
    {
        edx = edx + 1u;
        goto L_102bacf6;
    }
E_102bad76:
    return;
L_102bad33: ;
E_102bad33:
    ecx = 0x10u;
    goto L_102bad4d;
L_102bad3a: ;
E_102bad3a:
    ecx = 0x12u;
    goto L_102bad4d;
L_102bad41: ;
E_102bad41:
    ecx = 0xfu;
    goto L_102bad4d;
L_102bad48: ;
E_102bad48:
    ecx = 9u;
    goto L_102bad4d;
}
