/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoChannelReadSQO_in_file_sqmoPlaybackChannel_10293bc0.h"
#include "game_in_file_sqmoPlaybackChannel_10293e60.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "game_in_file_sqmoPlaybackChannel_c_10293ed0.h"
#include "sqIOReadItems_10292420.h"
#include "sqmoPlaybackChannelLoad_10293d20.h"

uint32_t sqmoChannelReadSQO_in_file_sqmoPlaybackChannel(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10293bdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10293bda;
    case 0x10293bddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10293bdd;
    case 0x10293beau: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10293bea;
    case 0x10293c12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10293c12;
    case 0x10293c13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10293c13;
    case 0x10293c41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10293c41;
    case 0x10293c48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10293c48;
    case 0x10293c4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10293c4d;
    case 0x10293c54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10293c54;
    case 0x10293c59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10293c59;
    case 0x10293c60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10293c60;
    case 0x10293c6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10293c6a;
    case 0x10293c6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10293c6f;
    case 0x10293ccdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10293ccd;
    case 0x10293cdeu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10293cde;
    case 0x10293d0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10293d0e;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = sqmoPlaybackChannelLoad(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), arg1, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        ebx = t1;
        goto L_10293bdd;
    }
    eax = t1;
    E_10293bda: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_10293bdd: ;
    E_10293bdd: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    if (arg1 == 0u) goto L_10293cde;
    E_10293bea: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x5aeu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    t4 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    *out_eax = arg1;
    *out_ecx = t4;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t5 = (SqMem_AllocZeroed(t4, 4u, 0x103bb254u, 0x5aeu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, ebx + 0x34u), (uint32_t)(t5));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu));
        ecx = t6;
        edx = t7;
        goto L_10293d0e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu));
    ecx = t6;
    edx = t7;
    E_10293c12: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    ebp = 0u;
    loc_10 = in_esi;
L_10293c13: ;
    E_10293c13: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t8 = (game_in_file_sqmoPlaybackChannel_c((pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t8 + 8u));
    *out_ecx = t9;
    *out_edx = t10;
    sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1, t8 + 8u, 4u, 1u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t8 + 0xcu));
    *out_ecx = t11;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1, t8 + 0xcu, 4u, 1u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx); }
    t13 = (*out_ecx);
    if (xi_ld32(XI_PTR(unsigned char *, t8 + 0xcu)) != 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t8 + 0xcu));
        ecx = t13;
        esi = t8;
    E_10293c48: ;
        if (eax != 4u)
        {
    E_10293c54: ;
            if (eax != 8u)
            {
    E_10293c60: ;
                if (eax == 0x10u)
                {
                    eax = 0x102935e0u;
                }
                else
                {
    E_10293c6a: ;
                    eax = 0x102934d0u;
                }
            }
            else
            {
    E_10293c59: ;
                eax = 0x102935b0u;
            }
        }
        else
        {
    E_10293c4d: ;
            eax = 0x10293560u;
        }
    }
    else
    {
        ecx = t13;
        esi = t8;
    E_10293c41: ;
        eax = 0x102934e0u;
    }
    E_10293c6f: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi + 0x10u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x14u), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = esi + 0x10u;
    t14 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1, esi + 0x10u, 4u, 1u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    *out_ecx = t15;
    *out_edx = t16;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1, esi, 4u, 1u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx); }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x5bbu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    t19 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t19));
    *out_eax = t19;
    *out_edx = t18;
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t20 = (SqMem_AllocZeroed(t19, 1u, 0x103bb254u, 0x5bbu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1));
    t22 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t20));
    xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(t20));
    { xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bb254u)); xi_st32(pnx_sp0 + (-52), (uint32_t)(0x5bbu)); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-40), (uint32_t)(1u)); sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1, t20, 1u, t22, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx); }
    t23 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x34u));
    xi_st32(XI_PTR(unsigned char *, ebp * 4u + t23), (uint32_t)(esi));
    t24 = xi_ld32(XI_PTR(unsigned char *, esi));
    xi_st32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, ebx + 0x38u))), (uint32_t)(t24));
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu));
        ecx = t24;
        edx = t23;
        ebp = ebp + 1u;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_10293c13;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu));
    ecx = t24;
    edx = t23;
    E_10293ccd: ;
    t25 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); game_in_file_sqmoPlaybackChannel(ebx, arg1, (*out_eax), (*out_edi), (pnx_sp0_src - 0x18u), out_ecx, out_edx); }
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = t25;
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebx;
L_10293cde: ;
    E_10293cde: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x5c5u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    t26 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu)) * xi_ld32(XI_PTR(unsigned char *, ebx + 0x24u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t26));
    *out_eax = arg1;
    *out_edx = t26;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t27 = (SqMem_AllocZeroed(t26, 4u, 0x103bb254u, 0x5c5u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    t29 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu)) * xi_ld32(XI_PTR(unsigned char *, ebx + 0x24u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t27));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x2cu), (uint32_t)(t27));
    *out_ecx = t29;
    *out_edx = t28;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103bb254u)); xi_st32(pnx_sp0 + (-16), (uint32_t)(0x5c5u)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); t30 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1, t27, 4u, t29, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
    t31 = (*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
L_10293d0e: ;
    E_10293d0e: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); game_in_file_sqmoPlaybackChannel(ebx, arg1, (*out_eax), (*out_edi), (pnx_sp0_src - 0x18u), out_ecx, out_edx); }
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebx;
}
