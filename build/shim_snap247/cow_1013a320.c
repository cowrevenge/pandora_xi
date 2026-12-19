/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CTkHelp_SetHelpString_1013a320.c"

/* PASS 189: the tail call to 0x10221030 goes through the harness's own call seam, exactly as
   side A's instrumented original does (tools/cow/cowdiff.c cow_stub_call), so both sides
   LOG the call and the harness's stub table may ANSWER it. If nothing answers, real() runs
   our native callee and pops the word its ret would have popped - either branch equals A. */
void cow_stub_call(Guest* g, unsigned target, GuestFn real);
static Guest *pnx_seam_g_1013a320;
static uint32_t pnx_seam_a0_1013a320;
static uint32_t pnx_seam_a1_1013a320;
static uint32_t pnx_seam_a2_1013a320;
static uint32_t pnx_seam_a3_1013a320;
static uint32_t pnx_seam_a4_1013a320;
static uint32_t pnx_seam_a5_1013a320;
static uint32_t pnx_seam_a6_1013a320;
static uint32_t pnx_seam_a7_1013a320;
static uint32_t pnx_seam_a8_1013a320;
static uint32_t pnx_seam_a9_1013a320;
static uint32_t pnx_seam_a10_1013a320;
static uint32_t pnx_seam_a11_1013a320;
static uint32_t pnx_seam_a12_1013a320;
static uint32_t pnx_seam_a13_1013a320;
static uint32_t pnx_seam_a14_1013a320;
static uint32_t pnx_seam_a15_1013a320;
static uint32_t pnx_seam_a16_1013a320;
static void pnx_seam_real_1013a320(Guest *g)
{
    (void)g;
    g->eax = KaHelpMes_SetHelpMes((unsigned char *)(uintptr_t)pnx_seam_a0_1013a320, (uint32_t)(uintptr_t)pnx_seam_a1_1013a320, (uint32_t)(uintptr_t)pnx_seam_a2_1013a320, (uint32_t)(uintptr_t)pnx_seam_a3_1013a320, (uint32_t)(uintptr_t)pnx_seam_a4_1013a320, (uint32_t)(uintptr_t)pnx_seam_a5_1013a320, (uint32_t)(uintptr_t)pnx_seam_a6_1013a320, (uint32_t)(uintptr_t)pnx_seam_a7_1013a320, (uint32_t)(uintptr_t)pnx_seam_a8_1013a320, (uint32_t)(uintptr_t)pnx_seam_a9_1013a320, (uint32_t *)(uintptr_t)pnx_seam_a10_1013a320, (uint32_t *)(uintptr_t)pnx_seam_a11_1013a320, (uint32_t *)(uintptr_t)pnx_seam_a12_1013a320, (uint32_t *)(uintptr_t)pnx_seam_a13_1013a320, (uint32_t *)(uintptr_t)pnx_seam_a14_1013a320, (uint32_t *)(uintptr_t)pnx_seam_a15_1013a320, (uint32_t *)(uintptr_t)pnx_seam_a16_1013a320);
    g->esp += 12u;   /* we ran the target ourselves, so we pop its return-address slot and the 8 bytes of caller words its ret names the way its ret would have */
}
void pnx_tail_10221030_1013a320(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16)
{
    pnx_seam_a0_1013a320 = a0;
    pnx_seam_a1_1013a320 = a1;
    pnx_seam_a2_1013a320 = a2;
    pnx_seam_a3_1013a320 = a3;
    pnx_seam_a4_1013a320 = a4;
    pnx_seam_a5_1013a320 = a5;
    pnx_seam_a6_1013a320 = a6;
    pnx_seam_a7_1013a320 = a7;
    pnx_seam_a8_1013a320 = a8;
    pnx_seam_a9_1013a320 = a9;
    pnx_seam_a10_1013a320 = a10;
    pnx_seam_a11_1013a320 = a11;
    pnx_seam_a12_1013a320 = a12;
    pnx_seam_a13_1013a320 = a13;
    pnx_seam_a14_1013a320 = a14;
    pnx_seam_a15_1013a320 = a15;
    pnx_seam_a16_1013a320 = a16;
    cow_stub_call(pnx_seam_g_1013a320, 0x10221030u, pnx_seam_real_1013a320);
}

void cow_lift_1013a320(Guest* g)
{
    pnx_seam_g_1013a320 = g;   /* PASS 189: the seam wrapper needs the guest */
    const uint32_t in_eax = g->eax;
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    const uint32_t arg_0x8 = (uint32_t)(rd32(g->esp + 0x8u));
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    CTkHelp_SetHelpString(in_eax, arg_0x4, arg_0x8, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN - machine-lifted; the readability rules do not apply to this block by design,
   because it is generated guest translation rather than a human's argument.
   Convention: thiscall/fastcall(ecx), 0 parameter(s), no return (tail call).
   TAIL CALL: this entry ends in `jmp 0x10221030`, not `call`+`ret`, so the frame has no epilogue.
   Frame, pushes and locals read back off the entry's generated body: 0 push(es) [-], frame pointer no, 0 locals, no pops, no ret - ends in jmp 0x10221030.
   Arguments: 1 register argument(s) [ecx], 0 stack word(s).
   The argument reads come FIRST: they are reads of the caller's frame at the esp the entry arrived with
   (sp0), which no push can move. */
void cow_adapter_1013a320(Guest* g)
{
    uint32_t sp0 = g->esp; /* the caller's esp, before this entry touched it: where the args live */

    { uint32_t a = g->ecx; uint32_t b = (uint32_t)0x20u; uint32_t r = (uint32_t)(a + b); g->ecx = (uint32_t)(r); }   /* 0x1013a320: register ecx, replayed as the entry ran it */
    cow_lift_1013a320(g);
    /* no epilogue: the target's own `ret` returned for this entry, popping OUR CALLER's return-address
       slot. eax is whatever it left there, and esp is where it left it. */
}
/* COW_ADAPTER END */
