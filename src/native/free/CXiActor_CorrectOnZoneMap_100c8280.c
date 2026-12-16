/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c8280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_CorrectOnZoneMap_100c8280.h"
#include "KO_LineCollision_PfPfiii_10181590_10181590.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

uint32_t CXiActor_CorrectOnZoneMap(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[204];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 164;
double d25;
    double d26;
    double d27;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100c8298u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100c8298;
    case 0x100c82afu: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100c82af;
    case 0x100c837fu: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100c837f;
    case 0x100c83aeu: eax = in_eax; edx = machine_edx; goto E_100c83ae;
    case 0x100c83b3u: eax = in_eax; edx = machine_edx; goto E_100c83b3;
    default: break;
    }
E_100c8280:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-136), xi_ld32(pnx_sp0 + (-120)));
    t1 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t1));
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, eax, t1));
    t4 = machine_edx;
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_100c82af;
    }
    eax = t3;
    edx = t4;
E_100c8298:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t5 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t5));
    *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t5, eax, (uint32_t)(uintptr_t)(self), t5));
    t8 = machine_edx;
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        goto L_100c83b3;
    }
    eax = t7;
    edx = t8;
L_100c82af: ;
E_100c82af:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x3f8ccccdu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0xbf800000u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x3f4ccccdu));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0xbf800000u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t9 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_eax), 0u);
    t10 = machine_edx;
    *out_edx = t10;
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t11 = machine_edx;
    t12 = xi_ld32(self + (1564));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t12));
    *out_eax = t12;
    *out_edx = t11;
    t13 = (matrix44_rotate_x(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t12, t12, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t14 = machine_edx;
    t15 = xi_ld32(self + (1568));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t15));
    t16 = (matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t15, t15, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t17 = xi_ld32(self + (1572));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t17));
    *out_edx = t17;
    t18 = (matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t17, t17, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t19 = machine_edx;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu));
    *out_edx = t19;
    KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t *)(uintptr_t)(uintptr_t)(self + 0x5fcu));
    t20 = machine_edx;
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    *out_edx = t20;
    t21 = (KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t22 = machine_edx;
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    (KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)(pnx_sp0 + (-96)), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    t23 = (KO_LineCollision_PfPfiii_10181590(eax, 0u, 0u, (XI_GLOBAL(uint32_t, 0x10631f24u)), 0u, edx, 0u, 0u), 0u);
    t24 = machine_edx;
    if ((uint8_t)t23 == 0u)
    {
        eax = t23;
        edx = t24;
        goto L_100c83ae;
    }
    eax = t23;
    edx = t24;
E_100c837f:
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-80)) - cow_bits2f(0x3f8ccccdu)) + (double)xi_ldf32(self + (1532)));
    d26 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) - cow_bits2f(0u));
    xi_stf32(self + (1532), (float)((float)d25));
    d27 = xi_fr(pnx_fcw, d26 + (double)xi_ldf32(self + (1540)));
    xi_stf32(self + (1540), (float)((float)d27));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t28 = (MathVector_Nop(), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edi = xi_ld32(pnx_sp0 + (-120));
    return t28 & 0xffffff00u;
L_100c83ae: ;
E_100c83ae:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t29 = (MathVector_Nop(), 0u);
    eax = t29;
L_100c83b3: ;
E_100c83b3:
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edi = xi_ld32(pnx_sp0 + (-120));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
