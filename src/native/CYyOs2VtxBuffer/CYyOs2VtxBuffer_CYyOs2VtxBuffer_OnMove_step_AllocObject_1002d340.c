/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002d340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_step_AllocObject_1002d340.h"
#include "Mem_AllocObject_10028640.h"

uint32_t CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_step_AllocObject(uint32_t pnx_entry, struct CYyOs2VtxBuffer *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_edx = 0u;
    double d10;
    double d11;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d20;
    double d21;
    double d22;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t12;
    uint32_t t19;
    uint32_t t2;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
    case 0x1002d352u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d352;
    case 0x1002d356u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d356;
    case 0x1002d358u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d358;
    case 0x1002d367u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d367;
    case 0x1002d36eu: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d36e;
    case 0x1002d375u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d375;
    case 0x1002d3dbu: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d3db;
    case 0x1002d3ddu: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d3dd;
    case 0x1002d3e7u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d3e7;
    case 0x1002d4d0u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d4d0;
    case 0x1002d4f4u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d4f4;
    case 0x1002d500u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d500;
    case 0x1002d534u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d534;
    case 0x1002d5b7u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d5b7;
    case 0x1002d5d6u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d5d6;
    case 0x1002d5dau: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d5da;
    case 0x1002d60eu: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d60e;
    case 0x1002d616u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d616;
    case 0x1002d629u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1002d629;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) == 0u)
    {
    E_1002d356: ;
        ebp = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    E_1002d352: ;
        ebp = xi_ld32(XI_PTR(unsigned char *, eax));
    }
    E_1002d358: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) == 0u) goto L_1002d5da;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    loc_c = ebp;
    E_1002d367: ;
    if (eax == 1u) goto L_1002d500;
    eax = eax - 1u;
    E_1002d36e: ;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1002d4f4;
    }
    E_1002d375: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8au), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x48u));
    XI_GLOBAL(uint32_t, 0x1045b620u) = (uint32_t)(t1);
    t2 = t1 + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + 0x42u)))) * 4u;
    XI_GLOBAL(uint32_t, 0x1045b61cu) = (uint32_t)(t2);
    t3 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x42u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6eu)) + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + 0x42u)))) * 0x18u;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u)) >= (int32_t)xi_ld16(XI_PTR(unsigned char *, t3 + 2u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x76u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u)) * 0x38u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + 0x42u)))) * 0x18u;
        goto L_1002d4f4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x76u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u)) * 0x38u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + 0x42u)))) * 0x18u;
    ecx = t4;
    ebx = t2;
    loc_4 = t4;
    E_1002d3db: ;
L_1002d3e7: ;
    E_1002d3e7: ;
    t5 = 0x103515f0u + (xi_ld16(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u)) * 4u)) >> 0xcu & 0xcu) * 4u;
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u));
    t7 = xi_ld16(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u)) * 4u));
    t8 = xi_ld16(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u)) * 4u + 2u));
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u)) * 0x38u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103515e8u + (xi_ld16(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u)) * 4u)) >> 0xcu & 0xcu) * 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d9));
    d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t6 * 0x38u + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103515ecu + (t7 >> 0xcu & 0xcu) * 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 8u), (float)((float)d10));
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t6 * 0x38u + 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, t5)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x10u), (float)((float)d11));
    t12 = xi_ld32(XI_PTR(unsigned char *, ecx + t6 * 0x38u + 0x18u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x18u), (uint32_t)(t12));
    d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t6 * 0x38u + 0x20u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103515e8u + (t7 >> 0xcu & 0xcu) * 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x20u), (float)((float)d13));
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t6 * 0x38u + 0x28u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103515ecu + (t7 >> 0xcu & 0xcu) * 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x28u), (float)((float)d14));
    d15 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t6 * 0x38u + 0x30u)) * (double)xi_ldf32(XI_PTR(unsigned char *, t5)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x30u), (float)((float)d15));
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t6 * 0x38u + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103515e8u + (t8 >> 0xcu & 0xcu) * 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 4u), (float)((float)d16));
    d17 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t6 * 0x38u + 0xcu)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103515ecu + (t8 >> 0xcu & 0xcu) * 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0xcu), (float)((float)d17));
    d18 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t6 * 0x38u + 0x14u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103515f0u + (t8 >> 0xcu & 0xcu) * 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x14u), (float)((float)d18));
    t19 = xi_ld32(XI_PTR(unsigned char *, ecx + t6 * 0x38u + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, eax + 0x1cu), (uint32_t)(t19));
    d20 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t6 * 0x38u + 0x24u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103515e8u + (t8 >> 0xcu & 0xcu) * 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x24u), (float)((float)d20));
    d21 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t6 * 0x38u + 0x2cu)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103515ecu + (t8 >> 0xcu & 0xcu) * 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x2cu), (float)((float)d21));
    d22 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t6 * 0x38u + 0x34u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103515f0u + (t8 >> 0xcu & 0xcu) * 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x34u), (float)((float)d22));
    t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8au)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8au), (uint32_t)(t23));
    if ((int32_t)t23 > 1000)
    {
        eax = eax + 0x38u;
        goto L_1002d629;
    }
    eax = eax + 0x38u;
    E_1002d4d0: ;
    t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u), (uint32_t)(t24));
    if ((int32_t)t24 < (int32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_c + 0x42u)) + 2u))) goto L_1002d3dd;
L_1002d4f4: ;
    E_1002d4f4: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | 1u;
L_1002d3dd: ;
    E_1002d3dd: ;
    ecx = loc_4;
    ebx = (XI_GLOBAL(uint32_t, 0x1045b61cu));
    goto L_1002d3e7;
L_1002d500: ;
    E_1002d500: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8au), (uint32_t)(0u));
    t25 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x48u));
    XI_GLOBAL(uint32_t, 0x1045b620u) = (uint32_t)(t25);
    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6eu));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u)) >= (int32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + 0x42u))))) goto L_1002d616;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x76u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u)) * 0x18u;
    loc_4 = t26;
L_1002d534: ;
    E_1002d534: ;
    t27 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u));
    t28 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045b620u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u)) * 4u));
    d29 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103515e8u + (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045b620u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u)) * 4u)) >> 0xcu & 0xcu) * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, loc_4 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u)) * 0x18u)));
    xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d29));
    d30 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, loc_4 + t27 * 0x18u + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103515ecu + (t28 >> 0xcu & 0xcu) * 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 4u), (float)((float)d30));
    d31 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, loc_4 + t27 * 0x18u + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103515f0u + (t28 >> 0xcu & 0xcu) * 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 8u), (float)((float)d31));
    d32 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, loc_4 + t27 * 0x18u + 0xcu)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103515e8u + (t28 >> 0xcu & 0xcu) * 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0xcu), (float)((float)d32));
    d33 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, loc_4 + t27 * 0x18u + 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103515ecu + (t28 >> 0xcu & 0xcu) * 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x10u), (float)((float)d33));
    d34 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, loc_4 + t27 * 0x18u + 0x14u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103515f0u + (t28 >> 0xcu & 0xcu) * 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x14u), (float)((float)d34));
    t35 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8au)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8au), (uint32_t)(t35));
    if ((int32_t)t35 > 1000)
    {
        eax = eax + 0x18u;
        goto L_1002d629;
    }
    eax = eax + 0x18u;
    E_1002d5b7: ;
    t36 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u), (uint32_t)(t36));
    if ((int32_t)t36 < (int32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + 0x42u))))) goto L_1002d534;
    E_1002d5d6: ;
L_1002d616: ;
    E_1002d616: ;
    t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8au), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t40 + 1u));
    eax = t40 + 1u;
L_1002d629: ;
    E_1002d629: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
L_1002d5da: ;
    E_1002d5da: ;
    t37 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + 0x42u)))) * 0x18u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + 0x42u)) + 2u)) * 0x38u + 0x40u;
    t38 = Mem_AllocObject(XI_CAST(unsigned char *, xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + 0x42u)) + 2u)) * 8u - xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + 0x42u)) + 2u))), t37, 4u, xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + 0x42u)))) * 0x18u, (pnx_sp0_src - 0x28u), out_ecx, &reg_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x72u), (uint32_t)(t38));
    if (t38 == 0u)
    {
        eax = t38;
        goto L_1002d629;
    }
    eax = t38;
    E_1002d60e: ;
    t39 = (eax + 0x3fu & 0xffffff00u) | (eax + 0x3fu & 0xc0u);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x76u), (uint32_t)(t39));
    goto L_1002d616;
    return 0u;
}
