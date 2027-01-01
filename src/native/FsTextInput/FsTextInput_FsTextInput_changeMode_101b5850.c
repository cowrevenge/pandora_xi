/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_FsTextInput_changeMode_101b5850.h"
#include "FsPhraseConstructor_clearCompletionBuffer_101acf90.h"
#include "FsPhraseConstructor_resetResolving_101abe50.h"
#include "FsPhraseConstructor_setMaxPhraseLen_101abbd0.h"
#include "FsTextInput_turnOffWordCompletion_101b6ea0.h"
#include "TargetMenu_GetByteAE_10160c80.h"

uint32_t FsTextInput_FsTextInput_changeMode(uint32_t pnx_entry, struct FsTextInput *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t ebx;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101b585cu: edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b585c;
    case 0x101b5863u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5863;
    case 0x101b5888u: in_edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5888;
    case 0x101b588fu: edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b588f;
    case 0x101b58e0u: edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b58e0;
    case 0x101b590eu: in_edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b590e;
    case 0x101b5920u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5920;
    case 0x101b5946u: edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5946;
    case 0x101b5954u: edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5954;
    case 0x101b595du: edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b595d;
    case 0x101b5963u: edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5963;
    case 0x101b59a6u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b59a6;
    case 0x101b59aeu: edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b59ae;
    case 0x101b59b4u: edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b59b4;
    case 0x101b59bcu: edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b59bc;
    case 0x101b59c4u: edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b59c4;
    case 0x101b59ceu: edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b59ce;
    case 0x101b59fcu: edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b59fc;
    case 0x101b5a04u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5a04;
    case 0x101b5a0eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5a0e;
    case 0x101b5a16u: edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5a16;
    case 0x101b5a1eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5a1e;
    case 0x101b5a24u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5a24;
    case 0x101b5a2cu: edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5a2c;
    case 0x101b5a3eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5a3e;
    case 0x101b5a47u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5a47;
    case 0x101b5a4au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b5a4a;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf108u)) != 1u) goto L_101b5863;
    E_101b585c: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101b5863: ;
    E_101b5863: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xef22u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8c80u), (uint8_t)(0u));
    if (arg1 - 2u > 3u)
    {
        edx = in_edx;
        goto L_101b59a6;
    }
    E_101b5888: ;
    switch (arg1 - 2u)
    {
    case 0: goto L_101b588f;
    case 1: goto L_101b58e0;
    case 2: goto L_101b590e;
    case 3: goto L_101b5946;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_101b588f: ;
    E_101b588f: ;
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf108u), (uint32_t)(2u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf11cu), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf100u), (uint8_t)(0u));
    *out_eax = arg1 - 2u;
    *out_edx = t20;
    t21 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t20 + 0x5cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t22 = (*out_edx);
    *out_edx = t22;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t23 = (FsPhraseConstructor_resetResolving(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x7e30u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t24 = (*out_edx);
    *out_edx = t24;
    { pnx_callee_eax = (*out_eax); t25 = (FsPhraseConstructor_clearCompletionBuffer(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x7e30u), &pnx_callee_eax), pnx_callee_eax); }
    t26 = (*out_edx);
    *out_edx = t26;
    { pnx_callee_eax = (*out_eax); (FsTextInput_turnOffWordCompletion(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t27 = (*out_edx);
    *out_edx = t27;
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x30u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t28 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066268cu)) + 0x10du), (uint8_t)(0u));
    edx = t28;
L_101b59a6: ;
    E_101b59a6: ;
    if ((arg8 & 2u) == 0u)
    {
    E_101b59ae: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf11cu), (uint8_t)(0u));
    }
    E_101b59b4: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0ecu)) != 0u)
    {
    E_101b59c4: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf10cu), (uint32_t)(1u));
    }
    else
    {
    E_101b59bc: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf10cu), (uint32_t)(arg2));
    }
    E_101b59ce: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf114u), (uint32_t)(arg8));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf110u), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf118u), (uint32_t)(arg4));
    FsPhraseConstructor_setMaxPhraseLen((uint32_t)(uintptr_t)(self) + 0x7e30u, arg4, out_edx);
    if (arg7 == 0u)
    {
    E_101b5a04: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8c78u), (uint32_t)(0x101b7e90u));
    }
    else
    {
    E_101b59fc: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8c78u), (uint32_t)(arg7));
    }
    E_101b5a0e: ;
    if (arg6 == 0u)
    {
    E_101b5a1e: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8c7cu), (uint32_t)((uint32_t)(uintptr_t)(self)));
    }
    else
    {
    E_101b5a16: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8c7cu), (uint32_t)(arg6));
    }
    E_101b5a24: ;
    if (arg5 == 0u) goto L_101b5a3e;
    E_101b5a2c: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf104u), (uint32_t)(arg5));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_101b58e0: ;
    E_101b58e0: ;
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf108u), (uint32_t)(3u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf11cu), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf100u), (uint8_t)(0u));
    *out_edx = t18;
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t18 + 0x30u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t19 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066268cu)) + 0x10du), (uint8_t)(0u));
    edx = t19;
    goto L_101b59a6;
L_101b590e: ;
    E_101b590e: ;
    *out_edx = in_edx;
    { pnx_callee_eax = arg1 - 2u; t14 = (TargetMenu_GetByteAE(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), pnx_callee_eax); }
    t15 = (*out_edx);
    if ((uint8_t)t14 != 0u)
    {
        edx = t15;
    }
    else
    {
        eax = t14;
    E_101b5920: ;
        t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf108u), (uint32_t)(4u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf11cu), (uint8_t)(1u));
        *out_edx = t16;
        pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t16 + 0x2cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        t17 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066268cu)) + 0x10du), (uint8_t)(1u));
        edx = t17;
    }
    goto L_101b59a6;
L_101b5946: ;
    E_101b5946: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf108u), (uint32_t)(5u));
    if (arg2 != 0u)
    {
    E_101b595d: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf11cu), (uint8_t)(0u));
    }
    else
    {
    E_101b5954: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf11cu), (uint8_t)(1u));
    }
    E_101b5963: ;
    *out_eax = arg1 - 2u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t3 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t2 + 0x5cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t5 = (FsPhraseConstructor_resetResolving(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x7e30u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t6 = (*out_edx);
    *out_edx = t6;
    { pnx_callee_eax = (*out_eax); t7 = (FsPhraseConstructor_clearCompletionBuffer(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x7e30u), &pnx_callee_eax), pnx_callee_eax); }
    t8 = (*out_edx);
    *out_edx = t8;
    { pnx_callee_eax = (*out_eax); (FsTextInput_turnOffWordCompletion(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t9 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t11 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t10 + 0x58u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t12 + 0x30u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t13 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066268cu)) + 0x10du), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8c80u), (uint8_t)(1u));
    edx = t13;
    goto L_101b59a6;
L_101b5a3e: ;
    E_101b5a3e: ;
    if ((XI_GLOBAL(uint32_t, 0x10662d98u)) == 0u)
    {
        ebx = 0u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10662d98u));
    E_101b5a47: ;
        ebx = eax + 0x18u;
    }
    E_101b5a4a: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf104u), (uint32_t)(ebx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
}
