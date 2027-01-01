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

uint32_t CXiActor_CorrectOnZoneMap(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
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
    switch (pnx_entry)
    {
    case 0x100c8298u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100c8298;
    case 0x100c82afu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100c82af;
    case 0x100c837fu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c837f;
    case 0x100c83aeu: eax = (*out_eax); edx = (*out_edx); goto E_100c83ae;
    case 0x100c83b3u: eax = (*out_eax); edx = (*out_edx); goto E_100c83b3;
    default: break;
    }

    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_edi));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t1));
    *out_edx = t2;
    t3 = XiActor_fn_10084350(XI_CAST(struct XiActor *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_eax), (pnx_sp0_src - 0x80u), t1);
    t4 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_100c82af;
    }
    eax = t3;
    edx = t4;
    E_100c8298: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t5 = (XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t5));
    *out_edx = t6;
    t7 = XiActor_fn_10084370(XI_CAST(struct XiActor *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_eax), (uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x80u), t5);
    t8 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        goto L_100c83b3;
    }
    eax = t7;
    edx = t8;
L_100c82af: ;
    E_100c82af: ;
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
    { pnx_callee_eax = (*out_eax); t9 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), pnx_callee_eax); }
    t10 = (*out_edx);
    *out_edx = t10;
    matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    t11 = (*out_edx);
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x61cu));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t12));
    *out_eax = t12;
    *out_edx = t11;
    t13 = matrix44_rotate_x(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (pnx_sp0_src - 0x80u), xi_as_f32(t12), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx);
    t14 = (*out_edx);
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x620u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t15));
    t16 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (pnx_sp0_src - 0x80u), xi_as_f32(t15), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx);
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x624u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t17));
    *out_edx = t17;
    t18 = matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (pnx_sp0_src - 0x80u), xi_as_f32(t17), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x5fcu));
    *out_edx = t19;
    KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x5fcu));
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-112));
    *out_edx = t20;
    t21 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-112)), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x80u), &pnx_callee_eax, out_edx);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-96)), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x80u), &pnx_callee_eax, out_edx);
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-96));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    { xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96)))); xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80)))); reg_ecx = (XI_GLOBAL(uint32_t, 0x10631f24u)); KO_LineCollision_PfPfiii_10181590((*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x88u), (uint32_t)(pnx_sp0_src + (uint32_t)(-112)), &reg_ecx, out_edx); t23 = 0u; }
    t24 = (*out_edx);
    if ((uint8_t)t23 == 0u)
    {
        eax = t23;
        edx = t24;
        goto L_100c83ae;
    }
    eax = t23;
    edx = t24;
    E_100c837f: ;
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-80)) - cow_bits2f(0x3f8ccccdu)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5fcu)));
    d26 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) - cow_bits2f(0u));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5fcu), (float)((float)d25));
    d27 = xi_fr(pnx_fcw, d26 + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x604u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x604u), (float)((float)d27));
    *out_eax = eax;
    t28 = MathVector_Nop();
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edi = xi_ld32(pnx_sp0 + (-120));
    return t28 & 0xffffff00u;
L_100c83ae: ;
    E_100c83ae: ;
    *out_eax = eax;
    t29 = MathVector_Nop();
    eax = t29;
L_100c83b3: ;
    E_100c83b3: ;
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edi = xi_ld32(pnx_sp0 + (-120));
    return (eax & 0xffffff00u) | 1u;
}
