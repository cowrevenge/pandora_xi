/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100db170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_NT_SYS_modeSet_100db170.h"
#include "NT_NT_SYS_modeSet_100db170.h"
#include "POLSTAT_Reset_100f78c0.h"

uint32_t NT_NT_SYS_modeSet(struct NT *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((self->field_0x98) == 0u)
    {
        eax = arg1;
        goto L_100db545;
    }
    if (arg1 > 0xcbu)
    {
        edx = in_edx;
        goto L_100db562;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100db584u + xi_ld8(XI_PTR(unsigned char *, 0x100db5d4u + arg1)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100db1a2u: goto L_100db1a2;
    case 0x100db1bfu: goto L_100db1bf;
    case 0x100db1e0u: goto L_100db1e0;
    case 0x100db201u: goto L_100db201;
    case 0x100db254u: goto L_100db254;
    case 0x100db293u: goto L_100db293;
    case 0x100db2d7u: goto L_100db2d7;
    case 0x100db31bu: goto L_100db31b;
    case 0x100db35fu: goto L_100db35f;
    case 0x100db39eu: goto L_100db39e;
    case 0x100db3ddu: goto L_100db3dd;
    case 0x100db408u: goto L_100db408;
    case 0x100db433u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x100db5d4u + arg1)); goto L_100db433;
    case 0x100db499u: goto L_100db499;
    case 0x100db4c7u: goto L_100db4c7;
    case 0x100db4f5u: goto L_100db4f5;
    case 0x100db512u: goto L_100db512;
    case 0x100db53cu: goto L_100db53c;
    case 0x100db545u: eax = arg1; goto L_100db545;
    case 0x100db562u: edx = in_edx; goto L_100db562;
    default: XI_TRAP(0x100db19bu, "switch");
    }
    return 0;
L_100db1a2: ;
    self->field_0x88 = (uint32_t)(0u);
;
    self->field_0xc = (uint32_t)(0u);
;
    self->field_0x90 = (uint32_t)(0x64u);
;
    return 1u;
L_100db1bf: ;
    self->field_0xc = (uint32_t)(0u);
;
    self->field_0x88 = (uint32_t)(1u);
;
    self->field_0x90 = (uint32_t)(0x64u);
;
    return 1u;
L_100db1e0: ;
    self->field_0xc = (uint32_t)(0u);
;
    self->field_0x88 = (uint32_t)(0x13u);
;
    self->field_0x90 = (uint32_t)(0x64u);
;
    return 1u;
L_100db201: ;
    if ((self->field_0x88) == 1u) goto L_100db233;
    eax = (self->field_0x88);
    if (eax == 0x13u) goto L_100db233;
    if (eax == 3u) goto L_100db233;
    if (eax == 4u) goto L_100db233;
    if (eax == 0x14u) goto L_100db233;
    if (eax == 0x16u) goto L_100db233;
    if (eax == 0x17u) goto L_100db233;
    if (eax != 5u)
    {
        edx = in_edx;
        goto L_100db562;
    }
L_100db233: ;
    self->field_0xc = (uint32_t)(0u);
;
    self->field_0x88 = (uint32_t)(2u);
;
    self->field_0x90 = (uint32_t)(0x64u);
;
    return 1u;
L_100db254: ;
    if ((self->field_0x88) == 2u) goto L_100db268;
    eax = (self->field_0x88);
    if (eax != 1u)
    {
        edx = in_edx;
        goto L_100db562;
    }
L_100db268: ;
    self->field_0xc = (uint32_t)(0u);
;
    self->field_0x80 = (uint32_t)(arg2);
;
    self->field_0x88 = (uint32_t)(3u);
;
    self->field_0x90 = (uint32_t)(0x64u);
;
    return 1u;
L_100db293: ;
    if ((self->field_0x88) == 2u) goto L_100db2ac;
    eax = (self->field_0x88);
    if (eax == 1u) goto L_100db2ac;
    if (eax != 0x14u)
    {
        edx = in_edx;
        goto L_100db562;
    }
L_100db2ac: ;
    self->field_0xc = (uint32_t)(0u);
;
    self->field_0x80 = (uint32_t)(arg2);
;
    self->field_0x88 = (uint32_t)(0x14u);
;
    self->field_0x90 = (uint32_t)(0x64u);
;
    return 1u;
L_100db2d7: ;
    if ((self->field_0x88) == 2u) goto L_100db2f0;
    eax = (self->field_0x88);
    if (eax == 1u) goto L_100db2f0;
    if (eax != 0x16u)
    {
        edx = in_edx;
        goto L_100db562;
    }
L_100db2f0: ;
    self->field_0xc = (uint32_t)(0u);
;
    self->field_0x80 = (uint32_t)(arg2);
;
    self->field_0x88 = (uint32_t)(0x16u);
;
    self->field_0x90 = (uint32_t)(0x64u);
;
    return 1u;
L_100db31b: ;
    if ((self->field_0x88) == 2u) goto L_100db334;
    eax = (self->field_0x88);
    if (eax == 1u) goto L_100db334;
    if (eax != 0x17u)
    {
        edx = in_edx;
        goto L_100db562;
    }
L_100db334: ;
    self->field_0xc = (uint32_t)(0u);
;
    self->field_0x80 = (uint32_t)(arg2);
;
    self->field_0x88 = (uint32_t)(0x17u);
;
    self->field_0x90 = (uint32_t)(0x64u);
;
    return 1u;
L_100db35f: ;
    if ((self->field_0x88) == 1u) goto L_100db373;
    eax = (self->field_0x88);
    if (eax != 0x14u)
    {
        edx = in_edx;
        goto L_100db562;
    }
L_100db373: ;
    self->field_0xc = (uint32_t)(0u);
;
    self->field_0x80 = (uint32_t)(arg2);
;
    self->field_0x88 = (uint32_t)(4u);
;
    self->field_0x90 = (uint32_t)(0x64u);
;
    return 1u;
L_100db39e: ;
    if ((self->field_0x88) == 2u) goto L_100db3b2;
    eax = (self->field_0x88);
    if (eax != 1u)
    {
        edx = in_edx;
        goto L_100db562;
    }
L_100db3b2: ;
    self->field_0xc = (uint32_t)(0u);
;
    self->field_0x80 = (uint32_t)(arg2);
;
    self->field_0x88 = (uint32_t)(5u);
;
    self->field_0x90 = (uint32_t)(0x64u);
;
    return 1u;
L_100db3dd: ;
    self->field_0xc = (uint32_t)(0u);
;
    self->field_0x84 = (uint32_t)(arg2);
;
    self->field_0x88 = (uint32_t)(0x12u);
;
    self->field_0x90 = (uint32_t)(0x64u);
;
    return 1u;
L_100db408: ;
    self->field_0xc = (uint32_t)(0u);
;
    self->field_0x84 = (uint32_t)(arg2);
;
    self->field_0x88 = (uint32_t)(0x11u);
;
    self->field_0x90 = (uint32_t)(0x64u);
;
    return 1u;
L_100db433: ;
    if ((self->field_0x10) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        POLSTAT_Reset(0u, eax, &pnx_callee_eax);
        t2 = machine_edx;
        edx = t2;
    }
    if ((self->field_0x88) == 0xau) goto L_100db465;
    eax = (self->field_0x88);
    if (eax == 3u) goto L_100db465;
    if (eax == 0xbu) goto L_100db465;
    if (eax == 0xeu) goto L_100db465;
    if (eax == 0xcu) goto L_100db465;
    if (eax != 0x15u) goto L_100db562;
L_100db465: ;
    t3 = (self->field_0x98);
    self->field_0x88 = (uint32_t)(6u);
;
    self->field_0x90 = (uint32_t)(0x64u);
;
    if (t3 == 3u) goto L_100db555;
    self->field_0xc = (uint32_t)(0xfu);
;
    return 1u;
L_100db499: ;
    if ((self->field_0x88) != 6u)
    {
        edx = in_edx;
        goto L_100db562;
    }
    self->field_0xc = (uint32_t)(0u);
;
    self->field_0x88 = (uint32_t)(7u);
;
    self->field_0x90 = (uint32_t)(0x64u);
;
    return 1u;
L_100db4c7: ;
    if ((self->field_0x88) != 6u)
    {
        edx = in_edx;
        goto L_100db562;
    }
    self->field_0xc = (uint32_t)(0u);
;
    self->field_0x88 = (uint32_t)(8u);
;
    self->field_0x90 = (uint32_t)(0x64u);
;
    return 1u;
L_100db4f5: ;
    if ((self->field_0x88) == 7u) goto L_100db505;
    eax = (self->field_0x88);
    if (eax != 8u)
    {
        edx = in_edx;
        goto L_100db562;
    }
L_100db505: ;
    self->field_0x8c = (uint32_t)(9u);
;
    eax = 9u;
L_100db545: ;
    self->field_0x88 = (uint32_t)(eax);
;
    self->field_0x90 = (uint32_t)(0x64u);
;
L_100db555: ;
    self->field_0xc = (uint32_t)(0u);
;
    return 1u;
L_100db512: ;
    if ((self->field_0x88) != 9u)
    {
        edx = in_edx;
        goto L_100db562;
    }
    self->field_0xc = (uint32_t)(0u);
;
    self->field_0x88 = (uint32_t)(0xau);
;
    self->field_0x90 = (uint32_t)(0x64u);
;
    return 1u;
L_100db53c: ;
    if ((self->field_0x88) != 9u)
    {
        edx = in_edx;
        goto L_100db562;
    }
    eax = arg1;
    goto L_100db545;
L_100db562: ;
    self->field_0x94 = (uint32_t)(0xc9u);
;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    NT_NT_SYS_modeSet(XI_PTRP(struct NT *, self), 0xc9u, 0u, edx, edx, &pnx_callee_edx);
    return 1u;
    return eax;
}
