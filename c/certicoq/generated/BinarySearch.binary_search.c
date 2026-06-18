#ifndef BINARYSEARCH_BINARY_SEARCH_C
#define BINARYSEARCH_BINARY_SEARCH_C
#include <gc_stack.h>
#include <prim_floats.h>
#include <prim_int63.h>
#include <coq_c_ffi.h>
#include "BinarySearch.binary_search.h"
extern struct thread_info *make_tinfo(void);
extern value BinarySearchdbinary_search_wrapper_131(struct thread_info *, value, value);
extern value f_case_known_130(struct thread_info *, value, value);
extern value nth_error_uncurried_known_129(struct thread_info *, value, value);
extern value iter_uncurried_known_128(struct thread_info *, value, value);
extern value f_case_known_127(struct thread_info *, value);
extern value f_case_known_126(struct thread_info *, value, value, value);
extern value f_case_125(struct thread_info *, value, value);
extern value f_case_known_124(struct thread_info *, value);
extern value bsearch_fuel_uncurried_uncurried_uncurried_uncurried_123(struct thread_info *, value, value, value, value, value);
extern value of_succ_nat_known_122(struct thread_info *, value);
extern value f_case_known_121(struct thread_info *, value);
extern value BinarySearchdbinary_search_uncurried_known_120(struct thread_info *, value, value, value);
extern value y_wrapper_119(struct thread_info *, value, value);
extern value length_known_118(struct thread_info *, value);
extern value eqb_uncurried_known_117(struct thread_info *, value, value);
extern value add_uncurried_known_116(struct thread_info *, value, value);
extern value f_case_known_115(struct thread_info *, value);
extern value pos_div_eucl_uncurried_known_114(struct thread_info *, value, value, value);
extern value CoqdZArithdBinIntDefdZdopp_known_113(struct thread_info *, value);
extern value CoqdZArithdBinIntDefdZdmul_uncurried_known_112(struct thread_info *, value, value);
extern value mul_uncurried_known_111(struct thread_info *, value, value);
extern value CoqdZArithdBinIntDefdZdadd_uncurried_known_110(struct thread_info *, value, value);
extern value pos_sub_uncurried_known_109(struct thread_info *, value, value);
extern value pred_double_known_108(struct thread_info *, value);
extern value CoqdZArithdBinIntDefdZddouble_known_107(struct thread_info *, value);
extern value add_carry_uncurried_known_106(struct thread_info *, value, value);
extern value add_uncurried_known_105(struct thread_info *, value, value);
extern value succ_known_104(struct thread_info *, value);
extern value CoqdZArithdBinIntDefdZdltb_uncurried_known_103(struct thread_info *, value, value, value);
extern value CoqdZArithdBinIntDefdZdcompare_uncurried_known_102(struct thread_info *, value, value, value);
extern value compare_cont_uncurried_uncurried_known_101(struct thread_info *, value, value, value);
extern value body(struct thread_info *);
value BinarySearchdbinary_search_wrapper_131(struct thread_info *, value, value);
value f_case_known_130(struct thread_info *, value, value);
value nth_error_uncurried_known_129(struct thread_info *, value, value);
value iter_uncurried_known_128(struct thread_info *, value, value);
value f_case_known_127(struct thread_info *, value);
value f_case_known_126(struct thread_info *, value, value, value);
value f_case_125(struct thread_info *, value, value);
value f_case_known_124(struct thread_info *, value);
value bsearch_fuel_uncurried_uncurried_uncurried_uncurried_123(struct thread_info *, value, value, value, value, value);
value of_succ_nat_known_122(struct thread_info *, value);
value f_case_known_121(struct thread_info *, value);
value BinarySearchdbinary_search_uncurried_known_120(struct thread_info *, value, value, value);
value y_wrapper_119(struct thread_info *, value, value);
value length_known_118(struct thread_info *, value);
value eqb_uncurried_known_117(struct thread_info *, value, value);
value add_uncurried_known_116(struct thread_info *, value, value);
value f_case_known_115(struct thread_info *, value);
value pos_div_eucl_uncurried_known_114(struct thread_info *, value, value, value);
value CoqdZArithdBinIntDefdZdopp_known_113(struct thread_info *, value);
value CoqdZArithdBinIntDefdZdmul_uncurried_known_112(struct thread_info *, value, value);
value mul_uncurried_known_111(struct thread_info *, value, value);
value CoqdZArithdBinIntDefdZdadd_uncurried_known_110(struct thread_info *, value, value);
value pos_sub_uncurried_known_109(struct thread_info *, value, value);
value pred_double_known_108(struct thread_info *, value);
value CoqdZArithdBinIntDefdZddouble_known_107(struct thread_info *, value);
value add_carry_uncurried_known_106(struct thread_info *, value, value);
value add_uncurried_known_105(struct thread_info *, value, value);
value succ_known_104(struct thread_info *, value);
value CoqdZArithdBinIntDefdZdltb_uncurried_known_103(struct thread_info *, value, value, value);
value CoqdZArithdBinIntDefdZdcompare_uncurried_known_102(struct thread_info *, value, value, value);
value compare_cont_uncurried_uncurried_known_101(struct thread_info *, value, value, value);
value body(struct thread_info *);
unsigned long long const body_info_711[2] = { 5LL, 0LL, };

unsigned long long const compare_cont_uncurried_uncurried_known_info_710[5] = {
  0LL, 3LL, 0LL, 1LL, 2LL, };

unsigned long long const CoqdZArithdBinIntDefdZdcompare_uncurried_known_info_709[5] = {
  0LL, 3LL, 0LL, 1LL, 2LL, };

unsigned long long const CoqdZArithdBinIntDefdZdltb_uncurried_known_info_708[5] = {
  0LL, 3LL, 0LL, 1LL, 2LL, };

unsigned long long const succ_known_info_707[3] = { 2LL, 1LL, 0LL, };

unsigned long long const add_uncurried_known_info_706[4] = { 2LL, 2LL, 0LL,
  1LL, };

unsigned long long const add_carry_uncurried_known_info_705[4] = { 2LL, 2LL,
  0LL, 1LL, };

unsigned long long const CoqdZArithdBinIntDefdZddouble_known_info_704[3] = {
  4LL, 1LL, 0LL, };

unsigned long long const pred_double_known_info_703[3] = { 4LL, 1LL, 0LL, };

unsigned long long const pos_sub_uncurried_known_info_702[4] = { 4LL, 2LL,
  0LL, 1LL, };

unsigned long long const CoqdZArithdBinIntDefdZdadd_uncurried_known_info_701[4] = {
  0LL, 2LL, 0LL, 1LL, };

unsigned long long const mul_uncurried_known_info_700[4] = { 0LL, 2LL, 0LL,
  1LL, };

unsigned long long const CoqdZArithdBinIntDefdZdmul_uncurried_known_info_699[4] = {
  0LL, 2LL, 0LL, 1LL, };

unsigned long long const CoqdZArithdBinIntDefdZdopp_known_info_698[3] = {
  2LL, 1LL, 0LL, };

unsigned long long const pos_div_eucl_uncurried_known_info_697[5] = { 4LL,
  3LL, 0LL, 1LL, 2LL, };

unsigned long long const f_case_known_info_696[3] = { 0LL, 1LL, 0LL, };

unsigned long long const add_uncurried_known_info_695[4] = { 0LL, 2LL, 0LL,
  1LL, };

unsigned long long const eqb_uncurried_known_info_694[4] = { 0LL, 2LL, 0LL,
  1LL, };

unsigned long long const length_known_info_693[3] = { 0LL, 1LL, 0LL, };

unsigned long long const y_wrapper_info_692[4] = { 0LL, 2LL, 0LL, 1LL, };

unsigned long long const BinarySearchdbinary_search_uncurried_known_info_691[5] = {
  0LL, 3LL, 0LL, 1LL, 2LL, };

unsigned long long const f_case_known_info_690[3] = { 0LL, 1LL, 0LL, };

unsigned long long const of_succ_nat_known_info_689[3] = { 0LL, 1LL, 0LL, };

unsigned long long const bsearch_fuel_uncurried_uncurried_uncurried_uncurried_info_688[8] = {
  0LL, 6LL, 0LL, 1LL, 2LL, 3LL, 4LL, 5LL, };

unsigned long long const f_case_known_info_687[3] = { 0LL, 1LL, 0LL, };

unsigned long long const f_case_info_686[4] = { 3LL, 2LL, 0LL, 1LL, };

unsigned long long const f_case_known_info_685[5] = { 0LL, 3LL, 0LL, 1LL,
  2LL, };

unsigned long long const f_case_known_info_684[3] = { 2LL, 1LL, 0LL, };

unsigned long long const iter_uncurried_known_info_683[4] = { 0LL, 2LL, 0LL,
  1LL, };

unsigned long long const nth_error_uncurried_known_info_682[4] = { 2LL, 2LL,
  0LL, 1LL, };

unsigned long long const f_case_known_info_681[4] = { 0LL, 2LL, 0LL, 1LL, };

unsigned long long const BinarySearchdbinary_search_wrapper_info_680[4] = {
  6LL, 2LL, 0LL, 1LL, };

value BinarySearchdbinary_search_wrapper_131(struct thread_info *$tinfo, value $env_672, value $l_673)
{
  struct stack_frame frame;
  value root[2];
  register value $y_proj_674;
  register value $env_675;
  register value $y_wrapper_clo_676;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (!(6LL <= $limit - $alloc)) {
    *(root + 1LL) = $l_673;
    *(root + 0LL) = $env_672;
    frame.next = root + 2LL;
    (*$tinfo).fp = &frame;
    (*$tinfo).nalloc = 6LL;
    garbage_collect($tinfo);
    $l_673 = *(root + 1LL);
    $env_672 = *(root + 0LL);
    (*$tinfo).fp = frame.prev;
    $alloc = (*$tinfo).alloc;
    $limit = (*$tinfo).limit;
  }
  $y_proj_674 = *((value *) $env_672 + 0LL);
  $env_675 = (value) ($alloc + 1LL);
  $alloc = $alloc + 3LL;
  *((value *) $env_675 + -1LL) = 2048LL;
  *((value *) $env_675 + 0LL) = $l_673;
  *((value *) $env_675 + 1LL) = $y_proj_674;
  $y_wrapper_clo_676 = (value) ($alloc + 1LL);
  $alloc = $alloc + 3LL;
  *((value *) $y_wrapper_clo_676 + -1LL) = 2048LL;
  *((value *) $y_wrapper_clo_676 + 0LL) = y_wrapper_119;
  *((value *) $y_wrapper_clo_676 + 1LL) = $env_675;
  (*$tinfo).alloc = $alloc;
  (*$tinfo).limit = $limit;
  return $y_wrapper_clo_676;
}

value f_case_known_130(struct thread_info *$tinfo, value $s_657, value $target_658)
{
  struct stack_frame frame;
  value root[2];
  register value $y_659;
  register value $y_660;
  register value $y_661;
  register value $p_662;
  register value $y_663;
  register value $q_664;
  register value $y_666;
  register value $p_667;
  register value $y_668;
  register value $y_669;
  register value $q_670;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (($s_657 & 1) == 0) {
    switch (*((value *) $s_657 + -1LL) & 255LL) {
      case 0:
        $p_662 = *((value *) $s_657 + 0LL);
        if (($target_658 & 1) == 0) {
          switch (*((value *) $target_658 + -1LL) & 255LL) {
            case 0:
              $q_664 = *((value *) $target_658 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              $result =
                ((value (*)(struct thread_info *, value, value)) eqb_uncurried_known_117)
                ($tinfo, $q_664, $p_662);
              return $result;
              break;
            default:
              $y_666 = 3LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_666;
              break;
            
          }
        } else {
          switch ($target_658 >> 1LL) {
            default:
              $y_663 = 3LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_663;
              break;
            
          }
        }
        break;
      default:
        $p_667 = *((value *) $s_657 + 0LL);
        if (($target_658 & 1) == 0) {
          switch (*((value *) $target_658 + -1LL) & 255LL) {
            case 0:
              $y_669 = 3LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_669;
              break;
            default:
              $q_670 = *((value *) $target_658 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              $result =
                ((value (*)(struct thread_info *, value, value)) eqb_uncurried_known_117)
                ($tinfo, $q_670, $p_667);
              return $result;
              break;
            
          }
        } else {
          switch ($target_658 >> 1LL) {
            default:
              $y_668 = 3LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_668;
              break;
            
          }
        }
        break;
      
    }
  } else {
    switch ($s_657 >> 1LL) {
      default:
        if (($target_658 & 1) == 0) {
          switch (*((value *) $target_658 + -1LL) & 255LL) {
            case 0:
              $y_660 = 3LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_660;
              break;
            default:
              $y_661 = 3LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_661;
              break;
            
          }
        } else {
          switch ($target_658 >> 1LL) {
            default:
              $y_659 = 1LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_659;
              break;
            
          }
        }
        break;
      
    }
  }
}

value nth_error_uncurried_known_129(struct thread_info *$tinfo, value $n_648, value $l_649)
{
  struct stack_frame frame;
  value root[2];
  register value $y_650;
  register value $x_651;
  register value $y_652;
  register value $n_653;
  register value $y_654;
  register value $l_655;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (!(2LL <= $limit - $alloc)) {
    *(root + 1LL) = $l_649;
    *(root + 0LL) = $n_648;
    frame.next = root + 2LL;
    (*$tinfo).fp = &frame;
    (*$tinfo).nalloc = 2LL;
    garbage_collect($tinfo);
    $l_649 = *(root + 1LL);
    $n_648 = *(root + 0LL);
    (*$tinfo).fp = frame.prev;
    $alloc = (*$tinfo).alloc;
    $limit = (*$tinfo).limit;
  }
  if (($n_648 & 1) == 0) {
    switch (*((value *) $n_648 + -1LL) & 255LL) {
      default:
        $n_653 = *((value *) $n_648 + 0LL);
        if (($l_649 & 1) == 0) {
          switch (*((value *) $l_649 + -1LL) & 255LL) {
            default:
              $l_655 = *((value *) $l_649 + 1LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              $result =
                ((value (*)(struct thread_info *, value, value)) nth_error_uncurried_known_129)
                ($tinfo, $n_653, $l_655);
              return $result;
              break;
            
          }
        } else {
          switch ($l_649 >> 1LL) {
            default:
              $y_654 = 1LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_654;
              break;
            
          }
        }
        break;
      
    }
  } else {
    switch ($n_648 >> 1LL) {
      default:
        if (($l_649 & 1) == 0) {
          switch (*((value *) $l_649 + -1LL) & 255LL) {
            default:
              $x_651 = *((value *) $l_649 + 0LL);
              $y_652 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_652 + -1LL) = 1024LL;
              *((value *) $y_652 + 0LL) = $x_651;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_652;
              break;
            
          }
        } else {
          switch ($l_649 >> 1LL) {
            default:
              $y_650 = 1LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_650;
              break;
            
          }
        }
        break;
      
    }
  }
}

value iter_uncurried_known_128(struct thread_info *$tinfo, value $a_637, value $p_638)
{
  struct stack_frame frame;
  value root[2];
  register value $p_639;
  register value $y_641;
  register value $y_642;
  register value $p_644;
  register value $y_646;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (($p_638 & 1) == 0) {
    switch (*((value *) $p_638 + -1LL) & 255LL) {
      case 0:
        $p_639 = *((value *) $p_638 + 0LL);
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        *(root + 1LL) = $p_639;
        *(root + 0LL) = $a_637;
        frame.next = root + 2LL;
        (*$tinfo).fp = &frame;
        $y_641 =
          ((value (*)(struct thread_info *, value, value)) add_uncurried_known_116)
          ($tinfo, $a_637, $a_637);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        $p_639 = *(root + 1LL);
        $a_637 = *(root + 0LL);
        (*$tinfo).fp = frame.prev;
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        *(root + 0LL) = $a_637;
        frame.next = root + 1LL;
        (*$tinfo).fp = &frame;
        $y_642 =
          ((value (*)(struct thread_info *, value, value)) iter_uncurried_known_128)
          ($tinfo, $y_641, $p_639);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        $a_637 = *(root + 0LL);
        (*$tinfo).fp = frame.prev;
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        $result =
          ((value (*)(struct thread_info *, value, value)) add_uncurried_known_116)
          ($tinfo, $y_642, $a_637);
        return $result;
        break;
      default:
        $p_644 = *((value *) $p_638 + 0LL);
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        *(root + 0LL) = $p_644;
        frame.next = root + 1LL;
        (*$tinfo).fp = &frame;
        $y_646 =
          ((value (*)(struct thread_info *, value, value)) add_uncurried_known_116)
          ($tinfo, $a_637, $a_637);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        $p_644 = *(root + 0LL);
        (*$tinfo).fp = frame.prev;
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        $result =
          ((value (*)(struct thread_info *, value, value)) iter_uncurried_known_128)
          ($tinfo, $y_646, $p_644);
        return $result;
        break;
      
    }
  } else {
    switch ($p_638 >> 1LL) {
      default:
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $a_637;
        break;
      
    }
  }
}

value f_case_known_127(struct thread_info *$tinfo, value $s_629)
{
  struct stack_frame frame;
  value root[1];
  register value $y_630;
  register value $p_631;
  register value $y_633;
  register value $y_634;
  register value $y_635;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (!(2LL <= $limit - $alloc)) {
    *(root + 0LL) = $s_629;
    frame.next = root + 1LL;
    (*$tinfo).fp = &frame;
    (*$tinfo).nalloc = 2LL;
    garbage_collect($tinfo);
    $s_629 = *(root + 0LL);
    (*$tinfo).fp = frame.prev;
    $alloc = (*$tinfo).alloc;
    $limit = (*$tinfo).limit;
  }
  if (($s_629 & 1) == 0) {
    switch (*((value *) $s_629 + -1LL) & 255LL) {
      case 0:
        $p_631 = *((value *) $s_629 + 0LL);
        $y_633 = 1LL;
        $y_634 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_634 + -1LL) = 1024LL;
        *((value *) $y_634 + 0LL) = $y_633;
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        $result =
          ((value (*)(struct thread_info *, value, value)) iter_uncurried_known_128)
          ($tinfo, $y_634, $p_631);
        return $result;
        break;
      default:
        $y_635 = 1LL;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_635;
        break;
      
    }
  } else {
    switch ($s_629 >> 1LL) {
      default:
        $y_630 = 1LL;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_630;
        break;
      
    }
  }
}

value f_case_known_126(struct thread_info *$tinfo, value $s_621, value $l_622, value $mid_623)
{
  struct stack_frame frame;
  value root[3];
  register value $y_624;
  register value $y_626;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (($s_621 & 1) == 0) {
    switch (*((value *) $s_621 + -1LL) & 255LL) {
      
    }
  } else {
    switch ($s_621 >> 1LL) {
      case 0:
        $y_624 = 1LL;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_624;
        break;
      default:
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        *(root + 0LL) = $l_622;
        frame.next = root + 1LL;
        (*$tinfo).fp = &frame;
        $y_626 =
          ((value (*)(struct thread_info *, value)) f_case_known_127)
          ($tinfo, $mid_623);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        $l_622 = *(root + 0LL);
        (*$tinfo).fp = frame.prev;
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        $result =
          ((value (*)(struct thread_info *, value, value)) nth_error_uncurried_known_129)
          ($tinfo, $y_626, $l_622);
        return $result;
        break;
      
    }
  }
}

value f_case_125(struct thread_info *$tinfo, value $env_576, value $s_577)
{
  struct stack_frame frame;
  value root[2];
  register value $y_578;
  register value $y_579;
  register value $y_580;
  register value $ap_581;
  register value $y_proj_582;
  register value $y_proj_583;
  register value $ap_585;
  register value $y_proj_586;
  register value $y_proj_587;
  register value $y_589;
  register value $q_590;
  register value $r_591;
  register value $y_593;
  register value $y_594;
  register value $y_595;
  register value $y_596;
  register value $y_597;
  register value $y_599;
  register value $y_601;
  register value $y_603;
  register value $y_proj_605;
  register value $y_606;
  register value $y_607;
  register value $y_608;
  register value $y_609;
  register value $y_611;
  register value $y_613;
  register value $y_615;
  register value $y_proj_617;
  register value $y_618;
  register value $y_619;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (!(3LL <= $limit - $alloc)) {
    *(root + 1LL) = $s_577;
    *(root + 0LL) = $env_576;
    frame.next = root + 2LL;
    (*$tinfo).fp = &frame;
    (*$tinfo).nalloc = 3LL;
    garbage_collect($tinfo);
    $s_577 = *(root + 1LL);
    $env_576 = *(root + 0LL);
    (*$tinfo).fp = frame.prev;
    $alloc = (*$tinfo).alloc;
    $limit = (*$tinfo).limit;
  }
  if (($s_577 & 1) == 0) {
    switch (*((value *) $s_577 + -1LL) & 255LL) {
      case 0:
        $ap_581 = *((value *) $s_577 + 0LL);
        $y_proj_582 = *((value *) $env_576 + 1LL);
        $y_proj_583 = *((value *) $env_576 + 0LL);
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        $result =
          ((value (*)(struct thread_info *, value, value, value)) pos_div_eucl_uncurried_known_114)
          ($tinfo, $y_proj_583, $ap_581, $y_proj_582);
        return $result;
        break;
      default:
        $ap_585 = *((value *) $s_577 + 0LL);
        $y_proj_586 = *((value *) $env_576 + 1LL);
        $y_proj_587 = *((value *) $env_576 + 0LL);
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        *(root + 0LL) = $env_576;
        frame.next = root + 1LL;
        (*$tinfo).fp = &frame;
        $y_589 =
          ((value (*)(struct thread_info *, value, value, value)) pos_div_eucl_uncurried_known_114)
          ($tinfo, $y_proj_587, $ap_585, $y_proj_586);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        if (!(2LL <= $limit - $alloc)) {
          *(root + 1LL) = $y_589;
          frame.next = root + 2LL;
          (*$tinfo).nalloc = 2LL;
          garbage_collect($tinfo);
          $y_589 = *(root + 1LL);
          $alloc = (*$tinfo).alloc;
          $limit = (*$tinfo).limit;
        }
        $env_576 = *(root + 0LL);
        (*$tinfo).fp = frame.prev;
        if (($y_589 & 1) == 0) {
          switch (*((value *) $y_589 + -1LL) & 255LL) {
            default:
              $q_590 = *((value *) $y_589 + 0LL);
              $r_591 = *((value *) $y_589 + 1LL);
              if (($r_591 & 1) == 0) {
                switch (*((value *) $r_591 + -1LL) & 255LL) {
                  case 0:
                    $y_596 = 1LL;
                    $y_597 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_597 + -1LL) = 1024LL;
                    *((value *) $y_597 + 0LL) = $y_596;
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 1LL) = $r_591;
                    *(root + 0LL) = $env_576;
                    frame.next = root + 2LL;
                    (*$tinfo).fp = &frame;
                    $y_599 =
                      ((value (*)(struct thread_info *, value, value)) 
                        CoqdZArithdBinIntDefdZdadd_uncurried_known_110)
                      ($tinfo, $y_597, $q_590);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    $r_591 = *(root + 1LL);
                    $env_576 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 1LL) = $r_591;
                    *(root + 0LL) = $env_576;
                    frame.next = root + 2LL;
                    (*$tinfo).fp = &frame;
                    $y_601 =
                      ((value (*)(struct thread_info *, value)) CoqdZArithdBinIntDefdZdopp_known_113)
                      ($tinfo, $y_599);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    $r_591 = *(root + 1LL);
                    $env_576 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 1LL) = $y_601;
                    *(root + 0LL) = $env_576;
                    frame.next = root + 2LL;
                    (*$tinfo).fp = &frame;
                    $y_603 =
                      ((value (*)(struct thread_info *, value)) CoqdZArithdBinIntDefdZdopp_known_113)
                      ($tinfo, $r_591);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    $y_601 = *(root + 1LL);
                    $env_576 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $y_proj_605 = *((value *) $env_576 + 0LL);
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 0LL) = $y_601;
                    frame.next = root + 1LL;
                    (*$tinfo).fp = &frame;
                    $y_606 =
                      ((value (*)(struct thread_info *, value, value)) 
                        CoqdZArithdBinIntDefdZdadd_uncurried_known_110)
                      ($tinfo, $y_603, $y_proj_605);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    if (!(3LL <= $limit - $alloc)) {
                      *(root + 1LL) = $y_606;
                      frame.next = root + 2LL;
                      (*$tinfo).nalloc = 3LL;
                      garbage_collect($tinfo);
                      $y_606 = *(root + 1LL);
                      $alloc = (*$tinfo).alloc;
                      $limit = (*$tinfo).limit;
                    }
                    $y_601 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $y_607 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 3LL;
                    *((value *) $y_607 + -1LL) = 2048LL;
                    *((value *) $y_607 + 0LL) = $y_601;
                    *((value *) $y_607 + 1LL) = $y_606;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    return $y_607;
                    break;
                  default:
                    $y_608 = 1LL;
                    $y_609 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_609 + -1LL) = 1024LL;
                    *((value *) $y_609 + 0LL) = $y_608;
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 1LL) = $r_591;
                    *(root + 0LL) = $env_576;
                    frame.next = root + 2LL;
                    (*$tinfo).fp = &frame;
                    $y_611 =
                      ((value (*)(struct thread_info *, value, value)) 
                        CoqdZArithdBinIntDefdZdadd_uncurried_known_110)
                      ($tinfo, $y_609, $q_590);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    $r_591 = *(root + 1LL);
                    $env_576 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 1LL) = $r_591;
                    *(root + 0LL) = $env_576;
                    frame.next = root + 2LL;
                    (*$tinfo).fp = &frame;
                    $y_613 =
                      ((value (*)(struct thread_info *, value)) CoqdZArithdBinIntDefdZdopp_known_113)
                      ($tinfo, $y_611);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    $r_591 = *(root + 1LL);
                    $env_576 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 1LL) = $y_613;
                    *(root + 0LL) = $env_576;
                    frame.next = root + 2LL;
                    (*$tinfo).fp = &frame;
                    $y_615 =
                      ((value (*)(struct thread_info *, value)) CoqdZArithdBinIntDefdZdopp_known_113)
                      ($tinfo, $r_591);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    $y_613 = *(root + 1LL);
                    $env_576 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $y_proj_617 = *((value *) $env_576 + 0LL);
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 0LL) = $y_613;
                    frame.next = root + 1LL;
                    (*$tinfo).fp = &frame;
                    $y_618 =
                      ((value (*)(struct thread_info *, value, value)) 
                        CoqdZArithdBinIntDefdZdadd_uncurried_known_110)
                      ($tinfo, $y_615, $y_proj_617);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    if (!(3LL <= $limit - $alloc)) {
                      *(root + 1LL) = $y_618;
                      frame.next = root + 2LL;
                      (*$tinfo).nalloc = 3LL;
                      garbage_collect($tinfo);
                      $y_618 = *(root + 1LL);
                      $alloc = (*$tinfo).alloc;
                      $limit = (*$tinfo).limit;
                    }
                    $y_613 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $y_619 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 3LL;
                    *((value *) $y_619 + -1LL) = 2048LL;
                    *((value *) $y_619 + 0LL) = $y_613;
                    *((value *) $y_619 + 1LL) = $y_618;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    return $y_619;
                    break;
                  
                }
              } else {
                switch ($r_591 >> 1LL) {
                  default:
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    /*skip*/;
                    $y_593 =
                      ((value (*)(struct thread_info *, value)) CoqdZArithdBinIntDefdZdopp_known_113)
                      ($tinfo, $q_590);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    if (!(3LL <= $limit - $alloc)) {
                      *(root + 0LL) = $y_593;
                      frame.next = root + 1LL;
                      (*$tinfo).fp = &frame;
                      (*$tinfo).nalloc = 3LL;
                      garbage_collect($tinfo);
                      $y_593 = *(root + 0LL);
                      (*$tinfo).fp = frame.prev;
                      $alloc = (*$tinfo).alloc;
                      $limit = (*$tinfo).limit;
                    }
                    /*skip*/;
                    $y_594 = 1LL;
                    $y_595 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 3LL;
                    *((value *) $y_595 + -1LL) = 2048LL;
                    *((value *) $y_595 + 0LL) = $y_593;
                    *((value *) $y_595 + 1LL) = $y_594;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    return $y_595;
                    break;
                  
                }
              }
              break;
            
          }
        } else {
          switch ($y_589 >> 1LL) {
            
          }
        }
        break;
      
    }
  } else {
    switch ($s_577 >> 1LL) {
      default:
        $y_578 = 1LL;
        $y_579 = 1LL;
        $y_580 = (value) ($alloc + 1LL);
        $alloc = $alloc + 3LL;
        *((value *) $y_580 + -1LL) = 2048LL;
        *((value *) $y_580 + 0LL) = $y_578;
        *((value *) $y_580 + 1LL) = $y_579;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_580;
        break;
      
    }
  }
}

value f_case_known_124(struct thread_info *$tinfo, value $s_574)
{
  struct stack_frame frame;
  value root[1];
  register value $q_575;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (($s_574 & 1) == 0) {
    switch (*((value *) $s_574 + -1LL) & 255LL) {
      default:
        $q_575 = *((value *) $s_574 + 0LL);
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $q_575;
        break;
      
    }
  } else {
    switch ($s_574 >> 1LL) {
      
    }
  }
}

value bsearch_fuel_uncurried_uncurried_uncurried_uncurried_123(struct thread_info *$tinfo, value $env_523, value $fuel_524, value $hi_525, value $lo_526, value $target_527)
{
  struct stack_frame frame;
  value root[9];
  register value $l_528;
  register value $y_529;
  register value $fuelp_530;
  register value $y_proj_532;
  register value $y_533;
  register value $y_534;
  register value $y_536;
  register value $y_538;
  register value $y_539;
  register value $y_540;
  register value $y_541;
  register value $y_proj_543;
  register value $env_544;
  register value $y_545;
  register value $y_546;
  register value $mid_548;
  register value $y_550;
  register value $y_proj_552;
  register value $y_553;
  register value $y_554;
  register value $v_555;
  register value $y_557;
  register value $y_558;
  register value $y_proj_560;
  register value $y_561;
  register value $y_562;
  register value $y_563;
  register value $y_565;
  register value $y_566;
  register value $y_567;
  register value $y_569;
  register value $y_571;
  register value $y_572;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  $l_528 = *($args + 5LL);
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (($fuel_524 & 1) == 0) {
    switch (*((value *) $fuel_524 + -1LL) & 255LL) {
      default:
        $fuelp_530 = *((value *) $fuel_524 + 0LL);
        $y_proj_532 = *((value *) $env_523 + 0LL);
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        *(root + 5LL) = $fuelp_530;
        *(root + 4LL) = $l_528;
        *(root + 3LL) = $target_527;
        *(root + 2LL) = $lo_526;
        *(root + 1LL) = $hi_525;
        *(root + 0LL) = $env_523;
        frame.next = root + 6LL;
        (*$tinfo).fp = &frame;
        $y_533 =
          ((value (*)(struct thread_info *, value, value, value)) CoqdZArithdBinIntDefdZdltb_uncurried_known_103)
          ($tinfo, $lo_526, $hi_525, $y_proj_532);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        $fuelp_530 = *(root + 5LL);
        $l_528 = *(root + 4LL);
        $target_527 = *(root + 3LL);
        $lo_526 = *(root + 2LL);
        $hi_525 = *(root + 1LL);
        $env_523 = *(root + 0LL);
        (*$tinfo).fp = frame.prev;
        if (($y_533 & 1) == 0) {
          switch (*((value *) $y_533 + -1LL) & 255LL) {
            
          }
        } else {
          switch ($y_533 >> 1LL) {
            case 0:
              $y_534 = 1LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_534;
              break;
            default:
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              *(root + 5LL) = $fuelp_530;
              *(root + 4LL) = $l_528;
              *(root + 3LL) = $target_527;
              *(root + 2LL) = $lo_526;
              *(root + 1LL) = $hi_525;
              *(root + 0LL) = $env_523;
              frame.next = root + 6LL;
              (*$tinfo).fp = &frame;
              $y_536 =
                ((value (*)(struct thread_info *, value)) CoqdZArithdBinIntDefdZdopp_known_113)
                ($tinfo, $lo_526);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              $fuelp_530 = *(root + 5LL);
              $l_528 = *(root + 4LL);
              $target_527 = *(root + 3LL);
              $lo_526 = *(root + 2LL);
              $hi_525 = *(root + 1LL);
              $env_523 = *(root + 0LL);
              (*$tinfo).fp = frame.prev;
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              *(root + 5LL) = $fuelp_530;
              *(root + 4LL) = $l_528;
              *(root + 3LL) = $target_527;
              *(root + 2LL) = $lo_526;
              *(root + 1LL) = $hi_525;
              *(root + 0LL) = $env_523;
              frame.next = root + 6LL;
              (*$tinfo).fp = &frame;
              $y_538 =
                ((value (*)(struct thread_info *, value, value)) CoqdZArithdBinIntDefdZdadd_uncurried_known_110)
                ($tinfo, $y_536, $hi_525);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(7LL <= $limit - $alloc)) {
                *(root + 6LL) = $y_538;
                frame.next = root + 7LL;
                (*$tinfo).nalloc = 7LL;
                garbage_collect($tinfo);
                $y_538 = *(root + 6LL);
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              $fuelp_530 = *(root + 5LL);
              $l_528 = *(root + 4LL);
              $target_527 = *(root + 3LL);
              $lo_526 = *(root + 2LL);
              $hi_525 = *(root + 1LL);
              $env_523 = *(root + 0LL);
              (*$tinfo).fp = frame.prev;
              $y_539 = 1LL;
              $y_540 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_540 + -1LL) = 1025LL;
              *((value *) $y_540 + 0LL) = $y_539;
              $y_541 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_541 + -1LL) = 1024LL;
              *((value *) $y_541 + 0LL) = $y_540;
              $y_proj_543 = *((value *) $env_523 + 0LL);
              $env_544 = (value) ($alloc + 1LL);
              $alloc = $alloc + 3LL;
              *((value *) $env_544 + -1LL) = 2048LL;
              *((value *) $env_544 + 0LL) = $y_541;
              *((value *) $env_544 + 1LL) = $y_proj_543;
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              *(root + 5LL) = $fuelp_530;
              *(root + 4LL) = $l_528;
              *(root + 3LL) = $target_527;
              *(root + 2LL) = $lo_526;
              *(root + 1LL) = $hi_525;
              *(root + 0LL) = $env_523;
              frame.next = root + 6LL;
              (*$tinfo).fp = &frame;
              $y_545 =
                ((value (*)(struct thread_info *, value, value)) f_case_125)
                ($tinfo, $env_544, $y_538);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              $fuelp_530 = *(root + 5LL);
              $l_528 = *(root + 4LL);
              $target_527 = *(root + 3LL);
              $lo_526 = *(root + 2LL);
              $hi_525 = *(root + 1LL);
              $env_523 = *(root + 0LL);
              (*$tinfo).fp = frame.prev;
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              *(root + 5LL) = $fuelp_530;
              *(root + 4LL) = $l_528;
              *(root + 3LL) = $target_527;
              *(root + 2LL) = $lo_526;
              *(root + 1LL) = $hi_525;
              *(root + 0LL) = $env_523;
              frame.next = root + 6LL;
              (*$tinfo).fp = &frame;
              $y_546 =
                ((value (*)(struct thread_info *, value)) f_case_known_124)
                ($tinfo, $y_545);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              $fuelp_530 = *(root + 5LL);
              $l_528 = *(root + 4LL);
              $target_527 = *(root + 3LL);
              $lo_526 = *(root + 2LL);
              $hi_525 = *(root + 1LL);
              $env_523 = *(root + 0LL);
              (*$tinfo).fp = frame.prev;
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              *(root + 5LL) = $fuelp_530;
              *(root + 4LL) = $l_528;
              *(root + 3LL) = $target_527;
              *(root + 2LL) = $lo_526;
              *(root + 1LL) = $hi_525;
              *(root + 0LL) = $env_523;
              frame.next = root + 6LL;
              (*$tinfo).fp = &frame;
              $mid_548 =
                ((value (*)(struct thread_info *, value, value)) CoqdZArithdBinIntDefdZdadd_uncurried_known_110)
                ($tinfo, $y_546, $lo_526);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              $fuelp_530 = *(root + 5LL);
              $l_528 = *(root + 4LL);
              $target_527 = *(root + 3LL);
              $lo_526 = *(root + 2LL);
              $hi_525 = *(root + 1LL);
              $env_523 = *(root + 0LL);
              (*$tinfo).fp = frame.prev;
              $y_550 = 1LL;
              $y_proj_552 = *((value *) $env_523 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              *(root + 6LL) = $mid_548;
              *(root + 5LL) = $fuelp_530;
              *(root + 4LL) = $l_528;
              *(root + 3LL) = $target_527;
              *(root + 2LL) = $lo_526;
              *(root + 1LL) = $hi_525;
              *(root + 0LL) = $env_523;
              frame.next = root + 7LL;
              (*$tinfo).fp = &frame;
              $y_553 =
                ((value (*)(struct thread_info *, value, value, value)) 
                  CoqdZArithdBinIntDefdZdltb_uncurried_known_103)
                ($tinfo, $y_550, $mid_548, $y_proj_552);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              $mid_548 = *(root + 6LL);
              $fuelp_530 = *(root + 5LL);
              $l_528 = *(root + 4LL);
              $target_527 = *(root + 3LL);
              $lo_526 = *(root + 2LL);
              $hi_525 = *(root + 1LL);
              $env_523 = *(root + 0LL);
              (*$tinfo).fp = frame.prev;
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              *(root + 6LL) = $mid_548;
              *(root + 5LL) = $fuelp_530;
              *(root + 4LL) = $l_528;
              *(root + 3LL) = $target_527;
              *(root + 2LL) = $lo_526;
              *(root + 1LL) = $hi_525;
              *(root + 0LL) = $env_523;
              frame.next = root + 7LL;
              (*$tinfo).fp = &frame;
              $y_554 =
                ((value (*)(struct thread_info *, value, value, value)) 
                  f_case_known_126)
                ($tinfo, $y_553, $l_528, $mid_548);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              $mid_548 = *(root + 6LL);
              $fuelp_530 = *(root + 5LL);
              $l_528 = *(root + 4LL);
              $target_527 = *(root + 3LL);
              $lo_526 = *(root + 2LL);
              $hi_525 = *(root + 1LL);
              $env_523 = *(root + 0LL);
              (*$tinfo).fp = frame.prev;
              if (($y_554 & 1) == 0) {
                switch (*((value *) $y_554 + -1LL) & 255LL) {
                  default:
                    $v_555 = *((value *) $y_554 + 0LL);
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 7LL) = $v_555;
                    *(root + 6LL) = $mid_548;
                    *(root + 5LL) = $fuelp_530;
                    *(root + 4LL) = $l_528;
                    *(root + 3LL) = $target_527;
                    *(root + 2LL) = $lo_526;
                    *(root + 1LL) = $hi_525;
                    *(root + 0LL) = $env_523;
                    frame.next = root + 8LL;
                    (*$tinfo).fp = &frame;
                    $y_557 =
                      ((value (*)(struct thread_info *, value, value)) 
                        f_case_known_130)
                      ($tinfo, $v_555, $target_527);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    if (!(2LL <= $limit - $alloc)) {
                      *(root + 8LL) = $y_557;
                      frame.next = root + 9LL;
                      (*$tinfo).nalloc = 2LL;
                      garbage_collect($tinfo);
                      $y_557 = *(root + 8LL);
                      $alloc = (*$tinfo).alloc;
                      $limit = (*$tinfo).limit;
                    }
                    $v_555 = *(root + 7LL);
                    $mid_548 = *(root + 6LL);
                    $fuelp_530 = *(root + 5LL);
                    $l_528 = *(root + 4LL);
                    $target_527 = *(root + 3LL);
                    $lo_526 = *(root + 2LL);
                    $hi_525 = *(root + 1LL);
                    $env_523 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    if (($y_557 & 1) == 0) {
                      switch (*((value *) $y_557 + -1LL) & 255LL) {
                        
                      }
                    } else {
                      switch ($y_557 >> 1LL) {
                        case 0:
                          $y_558 = (value) ($alloc + 1LL);
                          $alloc = $alloc + 2LL;
                          *((value *) $y_558 + -1LL) = 1024LL;
                          *((value *) $y_558 + 0LL) = $mid_548;
                          (*$tinfo).alloc = $alloc;
                          (*$tinfo).limit = $limit;
                          return $y_558;
                          break;
                        default:
                          $y_proj_560 = *((value *) $env_523 + 0LL);
                          $args = (*$tinfo).args;
                          (*$tinfo).alloc = $alloc;
                          (*$tinfo).limit = $limit;
                          *(root + 6LL) = $mid_548;
                          *(root + 5LL) = $fuelp_530;
                          *(root + 4LL) = $l_528;
                          *(root + 3LL) = $target_527;
                          *(root + 2LL) = $lo_526;
                          *(root + 1LL) = $hi_525;
                          *(root + 0LL) = $env_523;
                          frame.next = root + 7LL;
                          (*$tinfo).fp = &frame;
                          $y_561 =
                            ((value (*)(struct thread_info *, value, value, value)) 
                              CoqdZArithdBinIntDefdZdltb_uncurried_known_103)
                            ($tinfo, $target_527, $v_555, $y_proj_560);
                          $alloc = (*$tinfo).alloc;
                          $limit = (*$tinfo).limit;
                          if (!(2LL <= $limit - $alloc)) {
                            *(root + 7LL) = $y_561;
                            frame.next = root + 8LL;
                            (*$tinfo).nalloc = 2LL;
                            garbage_collect($tinfo);
                            $y_561 = *(root + 7LL);
                            $alloc = (*$tinfo).alloc;
                            $limit = (*$tinfo).limit;
                          }
                          $mid_548 = *(root + 6LL);
                          $fuelp_530 = *(root + 5LL);
                          $l_528 = *(root + 4LL);
                          $target_527 = *(root + 3LL);
                          $lo_526 = *(root + 2LL);
                          $hi_525 = *(root + 1LL);
                          $env_523 = *(root + 0LL);
                          (*$tinfo).fp = frame.prev;
                          if (($y_561 & 1) == 0) {
                            switch (*((value *) $y_561 + -1LL) & 255LL) {
                              
                            }
                          } else {
                            switch ($y_561 >> 1LL) {
                              case 0:
                                $y_562 = 1LL;
                                $y_563 = (value) ($alloc + 1LL);
                                $alloc = $alloc + 2LL;
                                *((value *) $y_563 + -1LL) = 1024LL;
                                *((value *) $y_563 + 0LL) = $y_562;
                                $args = (*$tinfo).args;
                                (*$tinfo).alloc = $alloc;
                                (*$tinfo).limit = $limit;
                                *(root + 4LL) = $fuelp_530;
                                *(root + 3LL) = $l_528;
                                *(root + 2LL) = $target_527;
                                *(root + 1LL) = $hi_525;
                                *(root + 0LL) = $env_523;
                                frame.next = root + 5LL;
                                (*$tinfo).fp = &frame;
                                $y_565 =
                                  ((value (*)(struct thread_info *, value, value)) 
                                    CoqdZArithdBinIntDefdZdadd_uncurried_known_110)
                                  ($tinfo, $y_563, $mid_548);
                                $alloc = (*$tinfo).alloc;
                                $limit = (*$tinfo).limit;
                                $fuelp_530 = *(root + 4LL);
                                $l_528 = *(root + 3LL);
                                $target_527 = *(root + 2LL);
                                $hi_525 = *(root + 1LL);
                                $env_523 = *(root + 0LL);
                                (*$tinfo).fp = frame.prev;
                                $args = (*$tinfo).args;
                                *($args + 5LL) = $l_528;
                                (*$tinfo).alloc = $alloc;
                                (*$tinfo).limit = $limit;
                                $result =
                                  ((value (*)(struct thread_info *, value, value, value, value, value)) 
                                    bsearch_fuel_uncurried_uncurried_uncurried_uncurried_123)
                                  ($tinfo, $env_523, $fuelp_530, $hi_525,
                                   $y_565, $target_527);
                                return $result;
                                break;
                              default:
                                $y_566 = 1LL;
                                $y_567 = (value) ($alloc + 1LL);
                                $alloc = $alloc + 2LL;
                                *((value *) $y_567 + -1LL) = 1024LL;
                                *((value *) $y_567 + 0LL) = $y_566;
                                $args = (*$tinfo).args;
                                (*$tinfo).alloc = $alloc;
                                (*$tinfo).limit = $limit;
                                *(root + 5LL) = $mid_548;
                                *(root + 4LL) = $fuelp_530;
                                *(root + 3LL) = $l_528;
                                *(root + 2LL) = $target_527;
                                *(root + 1LL) = $lo_526;
                                *(root + 0LL) = $env_523;
                                frame.next = root + 6LL;
                                (*$tinfo).fp = &frame;
                                $y_569 =
                                  ((value (*)(struct thread_info *, value)) 
                                    CoqdZArithdBinIntDefdZdopp_known_113)
                                  ($tinfo, $y_567);
                                $alloc = (*$tinfo).alloc;
                                $limit = (*$tinfo).limit;
                                $mid_548 = *(root + 5LL);
                                $fuelp_530 = *(root + 4LL);
                                $l_528 = *(root + 3LL);
                                $target_527 = *(root + 2LL);
                                $lo_526 = *(root + 1LL);
                                $env_523 = *(root + 0LL);
                                (*$tinfo).fp = frame.prev;
                                $args = (*$tinfo).args;
                                (*$tinfo).alloc = $alloc;
                                (*$tinfo).limit = $limit;
                                *(root + 4LL) = $fuelp_530;
                                *(root + 3LL) = $l_528;
                                *(root + 2LL) = $target_527;
                                *(root + 1LL) = $lo_526;
                                *(root + 0LL) = $env_523;
                                frame.next = root + 5LL;
                                (*$tinfo).fp = &frame;
                                $y_571 =
                                  ((value (*)(struct thread_info *, value, value)) 
                                    CoqdZArithdBinIntDefdZdadd_uncurried_known_110)
                                  ($tinfo, $y_569, $mid_548);
                                $alloc = (*$tinfo).alloc;
                                $limit = (*$tinfo).limit;
                                $fuelp_530 = *(root + 4LL);
                                $l_528 = *(root + 3LL);
                                $target_527 = *(root + 2LL);
                                $lo_526 = *(root + 1LL);
                                $env_523 = *(root + 0LL);
                                (*$tinfo).fp = frame.prev;
                                $args = (*$tinfo).args;
                                *($args + 5LL) = $l_528;
                                (*$tinfo).alloc = $alloc;
                                (*$tinfo).limit = $limit;
                                $result =
                                  ((value (*)(struct thread_info *, value, value, value, value, value)) 
                                    bsearch_fuel_uncurried_uncurried_uncurried_uncurried_123)
                                  ($tinfo, $env_523, $fuelp_530, $y_571,
                                   $lo_526, $target_527);
                                return $result;
                                break;
                              
                            }
                          }
                          break;
                        
                      }
                    }
                    break;
                  
                }
              } else {
                switch ($y_554 >> 1LL) {
                  default:
                    $y_572 = 1LL;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    return $y_572;
                    break;
                  
                }
              }
              break;
            
          }
        }
        break;
      
    }
  } else {
    switch ($fuel_524 >> 1LL) {
      default:
        $y_529 = 1LL;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_529;
        break;
      
    }
  }
}

value of_succ_nat_known_122(struct thread_info *$tinfo, value $n_518)
{
  struct stack_frame frame;
  value root[1];
  register value $y_519;
  register value $x_520;
  register value $y_521;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (($n_518 & 1) == 0) {
    switch (*((value *) $n_518 + -1LL) & 255LL) {
      default:
        $x_520 = *((value *) $n_518 + 0LL);
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        /*skip*/;
        $y_521 =
          ((value (*)(struct thread_info *, value)) of_succ_nat_known_122)
          ($tinfo, $x_520);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        /*skip*/;
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        $result =
          ((value (*)(struct thread_info *, value)) succ_known_104)
          ($tinfo, $y_521);
        return $result;
        break;
      
    }
  } else {
    switch ($n_518 >> 1LL) {
      default:
        $y_519 = 1LL;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_519;
        break;
      
    }
  }
}

value f_case_known_121(struct thread_info *$tinfo, value $s_511)
{
  struct stack_frame frame;
  value root[1];
  register value $y_512;
  register value $n_513;
  register value $y_515;
  register value $y_516;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (($s_511 & 1) == 0) {
    switch (*((value *) $s_511 + -1LL) & 255LL) {
      default:
        $n_513 = *((value *) $s_511 + 0LL);
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        /*skip*/;
        $y_515 =
          ((value (*)(struct thread_info *, value)) of_succ_nat_known_122)
          ($tinfo, $n_513);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        if (!(2LL <= $limit - $alloc)) {
          *(root + 0LL) = $y_515;
          frame.next = root + 1LL;
          (*$tinfo).fp = &frame;
          (*$tinfo).nalloc = 2LL;
          garbage_collect($tinfo);
          $y_515 = *(root + 0LL);
          (*$tinfo).fp = frame.prev;
          $alloc = (*$tinfo).alloc;
          $limit = (*$tinfo).limit;
        }
        /*skip*/;
        $y_516 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_516 + -1LL) = 1024LL;
        *((value *) $y_516 + 0LL) = $y_515;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_516;
        break;
      
    }
  } else {
    switch ($s_511 >> 1LL) {
      default:
        $y_512 = 1LL;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_512;
        break;
      
    }
  }
}

value BinarySearchdbinary_search_uncurried_known_120(struct thread_info *$tinfo, value $target_493, value $l_494, value $y_495)
{
  struct stack_frame frame;
  value root[6];
  register value $y_496;
  register value $y_498;
  register value $y_500;
  register value $y_501;
  register value $y_502;
  register value $y_504;
  register value $y_506;
  register value $y_508;
  register value $env_509;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  $y_496 = 1LL;
  $args = (*$tinfo).args;
  (*$tinfo).alloc = $alloc;
  (*$tinfo).limit = $limit;
  *(root + 3LL) = $y_496;
  *(root + 2LL) = $y_495;
  *(root + 1LL) = $l_494;
  *(root + 0LL) = $target_493;
  frame.next = root + 4LL;
  (*$tinfo).fp = &frame;
  $y_498 =
    ((value (*)(struct thread_info *, value)) length_known_118)
    ($tinfo, $l_494);
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $y_496 = *(root + 3LL);
  $y_495 = *(root + 2LL);
  $l_494 = *(root + 1LL);
  $target_493 = *(root + 0LL);
  (*$tinfo).fp = frame.prev;
  $args = (*$tinfo).args;
  (*$tinfo).alloc = $alloc;
  (*$tinfo).limit = $limit;
  *(root + 3LL) = $y_496;
  *(root + 2LL) = $y_495;
  *(root + 1LL) = $l_494;
  *(root + 0LL) = $target_493;
  frame.next = root + 4LL;
  (*$tinfo).fp = &frame;
  $y_500 =
    ((value (*)(struct thread_info *, value)) f_case_known_121)
    ($tinfo, $y_498);
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  if (!(2LL <= $limit - $alloc)) {
    *(root + 4LL) = $y_500;
    frame.next = root + 5LL;
    (*$tinfo).nalloc = 2LL;
    garbage_collect($tinfo);
    $y_500 = *(root + 4LL);
    $alloc = (*$tinfo).alloc;
    $limit = (*$tinfo).limit;
  }
  $y_496 = *(root + 3LL);
  $y_495 = *(root + 2LL);
  $l_494 = *(root + 1LL);
  $target_493 = *(root + 0LL);
  (*$tinfo).fp = frame.prev;
  $y_501 = 1LL;
  $y_502 = (value) ($alloc + 1LL);
  $alloc = $alloc + 2LL;
  *((value *) $y_502 + -1LL) = 1024LL;
  *((value *) $y_502 + 0LL) = $y_501;
  $args = (*$tinfo).args;
  (*$tinfo).alloc = $alloc;
  (*$tinfo).limit = $limit;
  *(root + 4LL) = $y_500;
  *(root + 3LL) = $y_496;
  *(root + 2LL) = $y_495;
  *(root + 1LL) = $l_494;
  *(root + 0LL) = $target_493;
  frame.next = root + 5LL;
  (*$tinfo).fp = &frame;
  $y_504 =
    ((value (*)(struct thread_info *, value)) CoqdZArithdBinIntDefdZdopp_known_113)
    ($tinfo, $y_502);
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $y_500 = *(root + 4LL);
  $y_496 = *(root + 3LL);
  $y_495 = *(root + 2LL);
  $l_494 = *(root + 1LL);
  $target_493 = *(root + 0LL);
  (*$tinfo).fp = frame.prev;
  $args = (*$tinfo).args;
  (*$tinfo).alloc = $alloc;
  (*$tinfo).limit = $limit;
  *(root + 3LL) = $y_496;
  *(root + 2LL) = $y_495;
  *(root + 1LL) = $l_494;
  *(root + 0LL) = $target_493;
  frame.next = root + 4LL;
  (*$tinfo).fp = &frame;
  $y_506 =
    ((value (*)(struct thread_info *, value, value)) CoqdZArithdBinIntDefdZdadd_uncurried_known_110)
    ($tinfo, $y_504, $y_500);
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $y_496 = *(root + 3LL);
  $y_495 = *(root + 2LL);
  $l_494 = *(root + 1LL);
  $target_493 = *(root + 0LL);
  (*$tinfo).fp = frame.prev;
  $args = (*$tinfo).args;
  (*$tinfo).alloc = $alloc;
  (*$tinfo).limit = $limit;
  *(root + 4LL) = $y_506;
  *(root + 3LL) = $y_496;
  *(root + 2LL) = $y_495;
  *(root + 1LL) = $l_494;
  *(root + 0LL) = $target_493;
  frame.next = root + 5LL;
  (*$tinfo).fp = &frame;
  $y_508 =
    ((value (*)(struct thread_info *, value)) length_known_118)
    ($tinfo, $l_494);
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  if (!(2LL <= $limit - $alloc)) {
    *(root + 5LL) = $y_508;
    frame.next = root + 6LL;
    (*$tinfo).nalloc = 2LL;
    garbage_collect($tinfo);
    $y_508 = *(root + 5LL);
    $alloc = (*$tinfo).alloc;
    $limit = (*$tinfo).limit;
  }
  $y_506 = *(root + 4LL);
  $y_496 = *(root + 3LL);
  $y_495 = *(root + 2LL);
  $l_494 = *(root + 1LL);
  $target_493 = *(root + 0LL);
  (*$tinfo).fp = frame.prev;
  $env_509 = (value) ($alloc + 1LL);
  $alloc = $alloc + 2LL;
  *((value *) $env_509 + -1LL) = 1024LL;
  *((value *) $env_509 + 0LL) = $y_495;
  $args = (*$tinfo).args;
  *($args + 5LL) = $l_494;
  (*$tinfo).alloc = $alloc;
  (*$tinfo).limit = $limit;
  $result =
    ((value (*)(struct thread_info *, value, value, value, value, value)) 
      bsearch_fuel_uncurried_uncurried_uncurried_uncurried_123)
    ($tinfo, $env_509, $y_508, $y_506, $y_496, $target_493);
  return $result;
}

value y_wrapper_119(struct thread_info *$tinfo, value $env_487, value $target_488)
{
  struct stack_frame frame;
  value root[2];
  register value $y_proj_489;
  register value $l_proj_490;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  $y_proj_489 = *((value *) $env_487 + 1LL);
  $l_proj_490 = *((value *) $env_487 + 0LL);
  $args = (*$tinfo).args;
  (*$tinfo).alloc = $alloc;
  (*$tinfo).limit = $limit;
  $result =
    ((value (*)(struct thread_info *, value, value, value)) BinarySearchdbinary_search_uncurried_known_120)
    ($tinfo, $target_488, $l_proj_490, $y_proj_489);
  return $result;
}

value length_known_118(struct thread_info *$tinfo, value $l_482)
{
  struct stack_frame frame;
  value root[1];
  register value $y_483;
  register value $lp_484;
  register value $y_485;
  register value $y_486;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (($l_482 & 1) == 0) {
    switch (*((value *) $l_482 + -1LL) & 255LL) {
      default:
        $lp_484 = *((value *) $l_482 + 1LL);
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        /*skip*/;
        $y_485 =
          ((value (*)(struct thread_info *, value)) length_known_118)
          ($tinfo, $lp_484);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        if (!(2LL <= $limit - $alloc)) {
          *(root + 0LL) = $y_485;
          frame.next = root + 1LL;
          (*$tinfo).fp = &frame;
          (*$tinfo).nalloc = 2LL;
          garbage_collect($tinfo);
          $y_485 = *(root + 0LL);
          (*$tinfo).fp = frame.prev;
          $alloc = (*$tinfo).alloc;
          $limit = (*$tinfo).limit;
        }
        /*skip*/;
        $y_486 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_486 + -1LL) = 1024LL;
        *((value *) $y_486 + 0LL) = $y_485;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_486;
        break;
      
    }
  } else {
    switch ($l_482 >> 1LL) {
      default:
        $y_483 = 1LL;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_483;
        break;
      
    }
  }
}

value eqb_uncurried_known_117(struct thread_info *$tinfo, value $q_468, value $p_469)
{
  struct stack_frame frame;
  value root[2];
  register value $p_470;
  register value $q_471;
  register value $y_472;
  register value $y_473;
  register value $p_474;
  register value $y_475;
  register value $q_476;
  register value $y_477;
  register value $y_478;
  register value $y_479;
  register value $y_480;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (($p_469 & 1) == 0) {
    switch (*((value *) $p_469 + -1LL) & 255LL) {
      case 0:
        $p_470 = *((value *) $p_469 + 0LL);
        if (($q_468 & 1) == 0) {
          switch (*((value *) $q_468 + -1LL) & 255LL) {
            case 0:
              $q_471 = *((value *) $q_468 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              $result =
                ((value (*)(struct thread_info *, value, value)) eqb_uncurried_known_117)
                ($tinfo, $q_471, $p_470);
              return $result;
              break;
            default:
              $y_472 = 3LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_472;
              break;
            
          }
        } else {
          switch ($q_468 >> 1LL) {
            default:
              $y_473 = 3LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_473;
              break;
            
          }
        }
        break;
      default:
        $p_474 = *((value *) $p_469 + 0LL);
        if (($q_468 & 1) == 0) {
          switch (*((value *) $q_468 + -1LL) & 255LL) {
            case 0:
              $y_475 = 3LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_475;
              break;
            default:
              $q_476 = *((value *) $q_468 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              $result =
                ((value (*)(struct thread_info *, value, value)) eqb_uncurried_known_117)
                ($tinfo, $q_476, $p_474);
              return $result;
              break;
            
          }
        } else {
          switch ($q_468 >> 1LL) {
            default:
              $y_477 = 3LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_477;
              break;
            
          }
        }
        break;
      
    }
  } else {
    switch ($p_469 >> 1LL) {
      default:
        if (($q_468 & 1) == 0) {
          switch (*((value *) $q_468 + -1LL) & 255LL) {
            case 0:
              $y_478 = 3LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_478;
              break;
            default:
              $y_479 = 3LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_479;
              break;
            
          }
        } else {
          switch ($q_468 >> 1LL) {
            default:
              $y_480 = 1LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_480;
              break;
            
          }
        }
        break;
      
    }
  }
}

value add_uncurried_known_116(struct thread_info *$tinfo, value $m_462, value $n_463)
{
  struct stack_frame frame;
  value root[2];
  register value $p_464;
  register value $y_465;
  register value $y_466;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (($n_463 & 1) == 0) {
    switch (*((value *) $n_463 + -1LL) & 255LL) {
      default:
        $p_464 = *((value *) $n_463 + 0LL);
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        /*skip*/;
        $y_465 =
          ((value (*)(struct thread_info *, value, value)) add_uncurried_known_116)
          ($tinfo, $m_462, $p_464);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        if (!(2LL <= $limit - $alloc)) {
          *(root + 0LL) = $y_465;
          frame.next = root + 1LL;
          (*$tinfo).fp = &frame;
          (*$tinfo).nalloc = 2LL;
          garbage_collect($tinfo);
          $y_465 = *(root + 0LL);
          (*$tinfo).fp = frame.prev;
          $alloc = (*$tinfo).alloc;
          $limit = (*$tinfo).limit;
        }
        /*skip*/;
        $y_466 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_466 + -1LL) = 1024LL;
        *((value *) $y_466 + 0LL) = $y_465;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_466;
        break;
      
    }
  } else {
    switch ($n_463 >> 1LL) {
      default:
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $m_462;
        break;
      
    }
  }
}

value f_case_known_115(struct thread_info *$tinfo, value $s_457)
{
  struct stack_frame frame;
  value root[1];
  register value $y_458;
  register value $y_459;
  register value $y_460;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (($s_457 & 1) == 0) {
    switch (*((value *) $s_457 + -1LL) & 255LL) {
      
    }
  } else {
    switch ($s_457 >> 1LL) {
      case 0:
        $y_458 = 1LL;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_458;
        break;
      case 1:
        $y_459 = 1LL;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_459;
        break;
      default:
        $y_460 = 3LL;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_460;
        break;
      
    }
  }
}

value pos_div_eucl_uncurried_known_114(struct thread_info *$tinfo, value $b_372, value $a_373, value $y_374)
{
  struct stack_frame frame;
  value root[4];
  register value $ap_375;
  register value $y_376;
  register value $q_377;
  register value $r_378;
  register value $y_379;
  register value $y_380;
  register value $y_381;
  register value $y_383;
  register value $y_384;
  register value $y_385;
  register value $rp_387;
  register value $y_389;
  register value $y_390;
  register value $y_391;
  register value $y_392;
  register value $y_394;
  register value $y_395;
  register value $y_396;
  register value $y_397;
  register value $y_398;
  register value $y_400;
  register value $y_401;
  register value $y_402;
  register value $y_404;
  register value $y_406;
  register value $y_408;
  register value $y_409;
  register value $ap_410;
  register value $y_411;
  register value $q_412;
  register value $r_413;
  register value $y_414;
  register value $y_415;
  register value $y_416;
  register value $rp_418;
  register value $y_420;
  register value $y_421;
  register value $y_422;
  register value $y_423;
  register value $y_425;
  register value $y_426;
  register value $y_427;
  register value $y_428;
  register value $y_429;
  register value $y_431;
  register value $y_432;
  register value $y_433;
  register value $y_435;
  register value $y_437;
  register value $y_439;
  register value $y_440;
  register value $y_441;
  register value $y_442;
  register value $y_443;
  register value $y_446;
  register value $y_447;
  register value $y_448;
  register value $y_449;
  register value $y_450;
  register value $y_451;
  register value $y_452;
  register value $y_453;
  register value $y_454;
  register value $y_455;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (!(4LL <= $limit - $alloc)) {
    *(root + 2LL) = $y_374;
    *(root + 1LL) = $a_373;
    *(root + 0LL) = $b_372;
    frame.next = root + 3LL;
    (*$tinfo).fp = &frame;
    (*$tinfo).nalloc = 4LL;
    garbage_collect($tinfo);
    $y_374 = *(root + 2LL);
    $a_373 = *(root + 1LL);
    $b_372 = *(root + 0LL);
    (*$tinfo).fp = frame.prev;
    $alloc = (*$tinfo).alloc;
    $limit = (*$tinfo).limit;
  }
  if (($a_373 & 1) == 0) {
    switch (*((value *) $a_373 + -1LL) & 255LL) {
      case 0:
        $ap_375 = *((value *) $a_373 + 0LL);
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        *(root + 1LL) = $y_374;
        *(root + 0LL) = $b_372;
        frame.next = root + 2LL;
        (*$tinfo).fp = &frame;
        $y_376 =
          ((value (*)(struct thread_info *, value, value, value)) pos_div_eucl_uncurried_known_114)
          ($tinfo, $b_372, $ap_375, $y_374);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        if (!(4LL <= $limit - $alloc)) {
          *(root + 2LL) = $y_376;
          frame.next = root + 3LL;
          (*$tinfo).nalloc = 4LL;
          garbage_collect($tinfo);
          $y_376 = *(root + 2LL);
          $alloc = (*$tinfo).alloc;
          $limit = (*$tinfo).limit;
        }
        $y_374 = *(root + 1LL);
        $b_372 = *(root + 0LL);
        (*$tinfo).fp = frame.prev;
        if (($y_376 & 1) == 0) {
          switch (*((value *) $y_376 + -1LL) & 255LL) {
            default:
              $q_377 = *((value *) $y_376 + 0LL);
              $r_378 = *((value *) $y_376 + 1LL);
              $y_379 = 1LL;
              $y_380 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_380 + -1LL) = 1025LL;
              *((value *) $y_380 + 0LL) = $y_379;
              $y_381 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_381 + -1LL) = 1024LL;
              *((value *) $y_381 + 0LL) = $y_380;
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              *(root + 2LL) = $q_377;
              *(root + 1LL) = $y_374;
              *(root + 0LL) = $b_372;
              frame.next = root + 3LL;
              (*$tinfo).fp = &frame;
              $y_383 =
                ((value (*)(struct thread_info *, value, value)) CoqdZArithdBinIntDefdZdmul_uncurried_known_112)
                ($tinfo, $r_378, $y_381);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 3LL) = $y_383;
                frame.next = root + 4LL;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_383 = *(root + 3LL);
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              $q_377 = *(root + 2LL);
              $y_374 = *(root + 1LL);
              $b_372 = *(root + 0LL);
              (*$tinfo).fp = frame.prev;
              $y_384 = 1LL;
              $y_385 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_385 + -1LL) = 1024LL;
              *((value *) $y_385 + 0LL) = $y_384;
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              *(root + 2LL) = $q_377;
              *(root + 1LL) = $y_374;
              *(root + 0LL) = $b_372;
              frame.next = root + 3LL;
              (*$tinfo).fp = &frame;
              $rp_387 =
                ((value (*)(struct thread_info *, value, value)) CoqdZArithdBinIntDefdZdadd_uncurried_known_110)
                ($tinfo, $y_385, $y_383);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              $q_377 = *(root + 2LL);
              $y_374 = *(root + 1LL);
              $b_372 = *(root + 0LL);
              (*$tinfo).fp = frame.prev;
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              *(root + 2LL) = $rp_387;
              *(root + 1LL) = $q_377;
              *(root + 0LL) = $b_372;
              frame.next = root + 3LL;
              (*$tinfo).fp = &frame;
              $y_389 =
                ((value (*)(struct thread_info *, value, value, value)) 
                  CoqdZArithdBinIntDefdZdltb_uncurried_known_103)
                ($tinfo, $b_372, $rp_387, $y_374);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(4LL <= $limit - $alloc)) {
                *(root + 3LL) = $y_389;
                frame.next = root + 4LL;
                (*$tinfo).nalloc = 4LL;
                garbage_collect($tinfo);
                $y_389 = *(root + 3LL);
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              $rp_387 = *(root + 2LL);
              $q_377 = *(root + 1LL);
              $b_372 = *(root + 0LL);
              (*$tinfo).fp = frame.prev;
              if (($y_389 & 1) == 0) {
                switch (*((value *) $y_389 + -1LL) & 255LL) {
                  
                }
              } else {
                switch ($y_389 >> 1LL) {
                  case 0:
                    $y_390 = 1LL;
                    $y_391 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_391 + -1LL) = 1025LL;
                    *((value *) $y_391 + 0LL) = $y_390;
                    $y_392 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_392 + -1LL) = 1024LL;
                    *((value *) $y_392 + 0LL) = $y_391;
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 0LL) = $rp_387;
                    frame.next = root + 1LL;
                    (*$tinfo).fp = &frame;
                    $y_394 =
                      ((value (*)(struct thread_info *, value, value)) 
                        CoqdZArithdBinIntDefdZdmul_uncurried_known_112)
                      ($tinfo, $q_377, $y_392);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    if (!(3LL <= $limit - $alloc)) {
                      *(root + 1LL) = $y_394;
                      frame.next = root + 2LL;
                      (*$tinfo).nalloc = 3LL;
                      garbage_collect($tinfo);
                      $y_394 = *(root + 1LL);
                      $alloc = (*$tinfo).alloc;
                      $limit = (*$tinfo).limit;
                    }
                    $rp_387 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $y_395 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 3LL;
                    *((value *) $y_395 + -1LL) = 2048LL;
                    *((value *) $y_395 + 0LL) = $y_394;
                    *((value *) $y_395 + 1LL) = $rp_387;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    return $y_395;
                    break;
                  default:
                    $y_396 = 1LL;
                    $y_397 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_397 + -1LL) = 1025LL;
                    *((value *) $y_397 + 0LL) = $y_396;
                    $y_398 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_398 + -1LL) = 1024LL;
                    *((value *) $y_398 + 0LL) = $y_397;
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 1LL) = $rp_387;
                    *(root + 0LL) = $b_372;
                    frame.next = root + 2LL;
                    (*$tinfo).fp = &frame;
                    $y_400 =
                      ((value (*)(struct thread_info *, value, value)) 
                        CoqdZArithdBinIntDefdZdmul_uncurried_known_112)
                      ($tinfo, $q_377, $y_398);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    if (!(2LL <= $limit - $alloc)) {
                      *(root + 2LL) = $y_400;
                      frame.next = root + 3LL;
                      (*$tinfo).nalloc = 2LL;
                      garbage_collect($tinfo);
                      $y_400 = *(root + 2LL);
                      $alloc = (*$tinfo).alloc;
                      $limit = (*$tinfo).limit;
                    }
                    $rp_387 = *(root + 1LL);
                    $b_372 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $y_401 = 1LL;
                    $y_402 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_402 + -1LL) = 1024LL;
                    *((value *) $y_402 + 0LL) = $y_401;
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 1LL) = $rp_387;
                    *(root + 0LL) = $b_372;
                    frame.next = root + 2LL;
                    (*$tinfo).fp = &frame;
                    $y_404 =
                      ((value (*)(struct thread_info *, value, value)) 
                        CoqdZArithdBinIntDefdZdadd_uncurried_known_110)
                      ($tinfo, $y_402, $y_400);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    $rp_387 = *(root + 1LL);
                    $b_372 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 1LL) = $y_404;
                    *(root + 0LL) = $rp_387;
                    frame.next = root + 2LL;
                    (*$tinfo).fp = &frame;
                    $y_406 =
                      ((value (*)(struct thread_info *, value)) CoqdZArithdBinIntDefdZdopp_known_113)
                      ($tinfo, $b_372);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    $y_404 = *(root + 1LL);
                    $rp_387 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 0LL) = $y_404;
                    frame.next = root + 1LL;
                    (*$tinfo).fp = &frame;
                    $y_408 =
                      ((value (*)(struct thread_info *, value, value)) 
                        CoqdZArithdBinIntDefdZdadd_uncurried_known_110)
                      ($tinfo, $y_406, $rp_387);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    if (!(3LL <= $limit - $alloc)) {
                      *(root + 1LL) = $y_408;
                      frame.next = root + 2LL;
                      (*$tinfo).nalloc = 3LL;
                      garbage_collect($tinfo);
                      $y_408 = *(root + 1LL);
                      $alloc = (*$tinfo).alloc;
                      $limit = (*$tinfo).limit;
                    }
                    $y_404 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $y_409 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 3LL;
                    *((value *) $y_409 + -1LL) = 2048LL;
                    *((value *) $y_409 + 0LL) = $y_404;
                    *((value *) $y_409 + 1LL) = $y_408;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    return $y_409;
                    break;
                  
                }
              }
              break;
            
          }
        } else {
          switch ($y_376 >> 1LL) {
            
          }
        }
        break;
      default:
        $ap_410 = *((value *) $a_373 + 0LL);
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        *(root + 1LL) = $y_374;
        *(root + 0LL) = $b_372;
        frame.next = root + 2LL;
        (*$tinfo).fp = &frame;
        $y_411 =
          ((value (*)(struct thread_info *, value, value, value)) pos_div_eucl_uncurried_known_114)
          ($tinfo, $b_372, $ap_410, $y_374);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        if (!(4LL <= $limit - $alloc)) {
          *(root + 2LL) = $y_411;
          frame.next = root + 3LL;
          (*$tinfo).nalloc = 4LL;
          garbage_collect($tinfo);
          $y_411 = *(root + 2LL);
          $alloc = (*$tinfo).alloc;
          $limit = (*$tinfo).limit;
        }
        $y_374 = *(root + 1LL);
        $b_372 = *(root + 0LL);
        (*$tinfo).fp = frame.prev;
        if (($y_411 & 1) == 0) {
          switch (*((value *) $y_411 + -1LL) & 255LL) {
            default:
              $q_412 = *((value *) $y_411 + 0LL);
              $r_413 = *((value *) $y_411 + 1LL);
              $y_414 = 1LL;
              $y_415 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_415 + -1LL) = 1025LL;
              *((value *) $y_415 + 0LL) = $y_414;
              $y_416 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_416 + -1LL) = 1024LL;
              *((value *) $y_416 + 0LL) = $y_415;
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              *(root + 2LL) = $q_412;
              *(root + 1LL) = $y_374;
              *(root + 0LL) = $b_372;
              frame.next = root + 3LL;
              (*$tinfo).fp = &frame;
              $rp_418 =
                ((value (*)(struct thread_info *, value, value)) CoqdZArithdBinIntDefdZdmul_uncurried_known_112)
                ($tinfo, $r_413, $y_416);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              $q_412 = *(root + 2LL);
              $y_374 = *(root + 1LL);
              $b_372 = *(root + 0LL);
              (*$tinfo).fp = frame.prev;
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              *(root + 2LL) = $rp_418;
              *(root + 1LL) = $q_412;
              *(root + 0LL) = $b_372;
              frame.next = root + 3LL;
              (*$tinfo).fp = &frame;
              $y_420 =
                ((value (*)(struct thread_info *, value, value, value)) 
                  CoqdZArithdBinIntDefdZdltb_uncurried_known_103)
                ($tinfo, $b_372, $rp_418, $y_374);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(4LL <= $limit - $alloc)) {
                *(root + 3LL) = $y_420;
                frame.next = root + 4LL;
                (*$tinfo).nalloc = 4LL;
                garbage_collect($tinfo);
                $y_420 = *(root + 3LL);
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              $rp_418 = *(root + 2LL);
              $q_412 = *(root + 1LL);
              $b_372 = *(root + 0LL);
              (*$tinfo).fp = frame.prev;
              if (($y_420 & 1) == 0) {
                switch (*((value *) $y_420 + -1LL) & 255LL) {
                  
                }
              } else {
                switch ($y_420 >> 1LL) {
                  case 0:
                    $y_421 = 1LL;
                    $y_422 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_422 + -1LL) = 1025LL;
                    *((value *) $y_422 + 0LL) = $y_421;
                    $y_423 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_423 + -1LL) = 1024LL;
                    *((value *) $y_423 + 0LL) = $y_422;
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 0LL) = $rp_418;
                    frame.next = root + 1LL;
                    (*$tinfo).fp = &frame;
                    $y_425 =
                      ((value (*)(struct thread_info *, value, value)) 
                        CoqdZArithdBinIntDefdZdmul_uncurried_known_112)
                      ($tinfo, $q_412, $y_423);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    if (!(3LL <= $limit - $alloc)) {
                      *(root + 1LL) = $y_425;
                      frame.next = root + 2LL;
                      (*$tinfo).nalloc = 3LL;
                      garbage_collect($tinfo);
                      $y_425 = *(root + 1LL);
                      $alloc = (*$tinfo).alloc;
                      $limit = (*$tinfo).limit;
                    }
                    $rp_418 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $y_426 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 3LL;
                    *((value *) $y_426 + -1LL) = 2048LL;
                    *((value *) $y_426 + 0LL) = $y_425;
                    *((value *) $y_426 + 1LL) = $rp_418;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    return $y_426;
                    break;
                  default:
                    $y_427 = 1LL;
                    $y_428 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_428 + -1LL) = 1025LL;
                    *((value *) $y_428 + 0LL) = $y_427;
                    $y_429 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_429 + -1LL) = 1024LL;
                    *((value *) $y_429 + 0LL) = $y_428;
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 1LL) = $rp_418;
                    *(root + 0LL) = $b_372;
                    frame.next = root + 2LL;
                    (*$tinfo).fp = &frame;
                    $y_431 =
                      ((value (*)(struct thread_info *, value, value)) 
                        CoqdZArithdBinIntDefdZdmul_uncurried_known_112)
                      ($tinfo, $q_412, $y_429);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    if (!(2LL <= $limit - $alloc)) {
                      *(root + 2LL) = $y_431;
                      frame.next = root + 3LL;
                      (*$tinfo).nalloc = 2LL;
                      garbage_collect($tinfo);
                      $y_431 = *(root + 2LL);
                      $alloc = (*$tinfo).alloc;
                      $limit = (*$tinfo).limit;
                    }
                    $rp_418 = *(root + 1LL);
                    $b_372 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $y_432 = 1LL;
                    $y_433 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_433 + -1LL) = 1024LL;
                    *((value *) $y_433 + 0LL) = $y_432;
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 1LL) = $rp_418;
                    *(root + 0LL) = $b_372;
                    frame.next = root + 2LL;
                    (*$tinfo).fp = &frame;
                    $y_435 =
                      ((value (*)(struct thread_info *, value, value)) 
                        CoqdZArithdBinIntDefdZdadd_uncurried_known_110)
                      ($tinfo, $y_433, $y_431);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    $rp_418 = *(root + 1LL);
                    $b_372 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 1LL) = $y_435;
                    *(root + 0LL) = $rp_418;
                    frame.next = root + 2LL;
                    (*$tinfo).fp = &frame;
                    $y_437 =
                      ((value (*)(struct thread_info *, value)) CoqdZArithdBinIntDefdZdopp_known_113)
                      ($tinfo, $b_372);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    $y_435 = *(root + 1LL);
                    $rp_418 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    *(root + 0LL) = $y_435;
                    frame.next = root + 1LL;
                    (*$tinfo).fp = &frame;
                    $y_439 =
                      ((value (*)(struct thread_info *, value, value)) 
                        CoqdZArithdBinIntDefdZdadd_uncurried_known_110)
                      ($tinfo, $y_437, $rp_418);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    if (!(3LL <= $limit - $alloc)) {
                      *(root + 1LL) = $y_439;
                      frame.next = root + 2LL;
                      (*$tinfo).nalloc = 3LL;
                      garbage_collect($tinfo);
                      $y_439 = *(root + 1LL);
                      $alloc = (*$tinfo).alloc;
                      $limit = (*$tinfo).limit;
                    }
                    $y_435 = *(root + 0LL);
                    (*$tinfo).fp = frame.prev;
                    $y_440 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 3LL;
                    *((value *) $y_440 + -1LL) = 2048LL;
                    *((value *) $y_440 + 0LL) = $y_435;
                    *((value *) $y_440 + 1LL) = $y_439;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    return $y_440;
                    break;
                  
                }
              }
              break;
            
          }
        } else {
          switch ($y_411 >> 1LL) {
            
          }
        }
        break;
      
    }
  } else {
    switch ($a_373 >> 1LL) {
      default:
        $y_441 = 1LL;
        $y_442 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_442 + -1LL) = 1025LL;
        *((value *) $y_442 + 0LL) = $y_441;
        $y_443 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_443 + -1LL) = 1024LL;
        *((value *) $y_443 + 0LL) = $y_442;
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        /*skip*/;
        $y_446 =
          ((value (*)(struct thread_info *, value, value, value)) CoqdZArithdBinIntDefdZdcompare_uncurried_known_102)
          ($tinfo, $b_372, $y_443, $y_374);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        /*skip*/;
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        /*skip*/;
        $y_447 =
          ((value (*)(struct thread_info *, value)) f_case_known_115)
          ($tinfo, $y_446);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        if (!(5LL <= $limit - $alloc)) {
          *(root + 0LL) = $y_447;
          frame.next = root + 1LL;
          (*$tinfo).fp = &frame;
          (*$tinfo).nalloc = 5LL;
          garbage_collect($tinfo);
          $y_447 = *(root + 0LL);
          (*$tinfo).fp = frame.prev;
          $alloc = (*$tinfo).alloc;
          $limit = (*$tinfo).limit;
        }
        /*skip*/;
        if (($y_447 & 1) == 0) {
          switch (*((value *) $y_447 + -1LL) & 255LL) {
            
          }
        } else {
          switch ($y_447 >> 1LL) {
            case 0:
              $y_448 = 1LL;
              $y_449 = 1LL;
              $y_450 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_450 + -1LL) = 1024LL;
              *((value *) $y_450 + 0LL) = $y_449;
              $y_451 = (value) ($alloc + 1LL);
              $alloc = $alloc + 3LL;
              *((value *) $y_451 + -1LL) = 2048LL;
              *((value *) $y_451 + 0LL) = $y_448;
              *((value *) $y_451 + 1LL) = $y_450;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_451;
              break;
            default:
              $y_452 = 1LL;
              $y_453 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_453 + -1LL) = 1024LL;
              *((value *) $y_453 + 0LL) = $y_452;
              $y_454 = 1LL;
              $y_455 = (value) ($alloc + 1LL);
              $alloc = $alloc + 3LL;
              *((value *) $y_455 + -1LL) = 2048LL;
              *((value *) $y_455 + 0LL) = $y_453;
              *((value *) $y_455 + 1LL) = $y_454;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_455;
              break;
            
          }
        }
        break;
      
    }
  }
}

value CoqdZArithdBinIntDefdZdopp_known_113(struct thread_info *$tinfo, value $x_365)
{
  struct stack_frame frame;
  value root[1];
  register value $y_366;
  register value $x_367;
  register value $y_368;
  register value $x_369;
  register value $y_370;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (!(2LL <= $limit - $alloc)) {
    *(root + 0LL) = $x_365;
    frame.next = root + 1LL;
    (*$tinfo).fp = &frame;
    (*$tinfo).nalloc = 2LL;
    garbage_collect($tinfo);
    $x_365 = *(root + 0LL);
    (*$tinfo).fp = frame.prev;
    $alloc = (*$tinfo).alloc;
    $limit = (*$tinfo).limit;
  }
  if (($x_365 & 1) == 0) {
    switch (*((value *) $x_365 + -1LL) & 255LL) {
      case 0:
        $x_367 = *((value *) $x_365 + 0LL);
        $y_368 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_368 + -1LL) = 1025LL;
        *((value *) $y_368 + 0LL) = $x_367;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_368;
        break;
      default:
        $x_369 = *((value *) $x_365 + 0LL);
        $y_370 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_370 + -1LL) = 1024LL;
        *((value *) $y_370 + 0LL) = $x_369;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_370;
        break;
      
    }
  } else {
    switch ($x_365 >> 1LL) {
      default:
        $y_366 = 1LL;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_366;
        break;
      
    }
  }
}

value CoqdZArithdBinIntDefdZdmul_uncurried_known_112(struct thread_info *$tinfo, value $y_341, value $x_342)
{
  struct stack_frame frame;
  value root[2];
  register value $y_343;
  register value $xp_344;
  register value $y_345;
  register value $yp_346;
  register value $y_348;
  register value $y_349;
  register value $yp_350;
  register value $y_352;
  register value $y_353;
  register value $xp_354;
  register value $y_355;
  register value $yp_356;
  register value $y_358;
  register value $y_359;
  register value $yp_360;
  register value $y_362;
  register value $y_363;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (($x_342 & 1) == 0) {
    switch (*((value *) $x_342 + -1LL) & 255LL) {
      case 0:
        $xp_344 = *((value *) $x_342 + 0LL);
        if (($y_341 & 1) == 0) {
          switch (*((value *) $y_341 + -1LL) & 255LL) {
            case 0:
              $yp_346 = *((value *) $y_341 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_348 =
                ((value (*)(struct thread_info *, value, value)) mul_uncurried_known_111)
                ($tinfo, $yp_346, $xp_344);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_348;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_348 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_349 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_349 + -1LL) = 1024LL;
              *((value *) $y_349 + 0LL) = $y_348;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_349;
              break;
            default:
              $yp_350 = *((value *) $y_341 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_352 =
                ((value (*)(struct thread_info *, value, value)) mul_uncurried_known_111)
                ($tinfo, $yp_350, $xp_344);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_352;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_352 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_353 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_353 + -1LL) = 1025LL;
              *((value *) $y_353 + 0LL) = $y_352;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_353;
              break;
            
          }
        } else {
          switch ($y_341 >> 1LL) {
            default:
              $y_345 = 1LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_345;
              break;
            
          }
        }
        break;
      default:
        $xp_354 = *((value *) $x_342 + 0LL);
        if (($y_341 & 1) == 0) {
          switch (*((value *) $y_341 + -1LL) & 255LL) {
            case 0:
              $yp_356 = *((value *) $y_341 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_358 =
                ((value (*)(struct thread_info *, value, value)) mul_uncurried_known_111)
                ($tinfo, $yp_356, $xp_354);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_358;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_358 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_359 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_359 + -1LL) = 1025LL;
              *((value *) $y_359 + 0LL) = $y_358;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_359;
              break;
            default:
              $yp_360 = *((value *) $y_341 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_362 =
                ((value (*)(struct thread_info *, value, value)) mul_uncurried_known_111)
                ($tinfo, $yp_360, $xp_354);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_362;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_362 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_363 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_363 + -1LL) = 1024LL;
              *((value *) $y_363 + 0LL) = $y_362;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_363;
              break;
            
          }
        } else {
          switch ($y_341 >> 1LL) {
            default:
              $y_355 = 1LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_355;
              break;
            
          }
        }
        break;
      
    }
  } else {
    switch ($x_342 >> 1LL) {
      default:
        $y_343 = 1LL;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_343;
        break;
      
    }
  }
}

value mul_uncurried_known_111(struct thread_info *$tinfo, value $y_331, value $x_332)
{
  struct stack_frame frame;
  value root[2];
  register value $p_333;
  register value $y_334;
  register value $y_335;
  register value $p_337;
  register value $y_338;
  register value $y_339;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (($x_332 & 1) == 0) {
    switch (*((value *) $x_332 + -1LL) & 255LL) {
      case 0:
        $p_333 = *((value *) $x_332 + 0LL);
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        *(root + 0LL) = $y_331;
        frame.next = root + 1LL;
        (*$tinfo).fp = &frame;
        $y_334 =
          ((value (*)(struct thread_info *, value, value)) mul_uncurried_known_111)
          ($tinfo, $y_331, $p_333);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        if (!(2LL <= $limit - $alloc)) {
          *(root + 1LL) = $y_334;
          frame.next = root + 2LL;
          (*$tinfo).nalloc = 2LL;
          garbage_collect($tinfo);
          $y_334 = *(root + 1LL);
          $alloc = (*$tinfo).alloc;
          $limit = (*$tinfo).limit;
        }
        $y_331 = *(root + 0LL);
        (*$tinfo).fp = frame.prev;
        $y_335 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_335 + -1LL) = 1025LL;
        *((value *) $y_335 + 0LL) = $y_334;
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        $result =
          ((value (*)(struct thread_info *, value, value)) add_uncurried_known_105)
          ($tinfo, $y_335, $y_331);
        return $result;
        break;
      default:
        $p_337 = *((value *) $x_332 + 0LL);
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        /*skip*/;
        $y_338 =
          ((value (*)(struct thread_info *, value, value)) mul_uncurried_known_111)
          ($tinfo, $y_331, $p_337);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        if (!(2LL <= $limit - $alloc)) {
          *(root + 0LL) = $y_338;
          frame.next = root + 1LL;
          (*$tinfo).fp = &frame;
          (*$tinfo).nalloc = 2LL;
          garbage_collect($tinfo);
          $y_338 = *(root + 0LL);
          (*$tinfo).fp = frame.prev;
          $alloc = (*$tinfo).alloc;
          $limit = (*$tinfo).limit;
        }
        /*skip*/;
        $y_339 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_339 + -1LL) = 1025LL;
        *((value *) $y_339 + 0LL) = $y_338;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_339;
        break;
      
    }
  } else {
    switch ($x_332 >> 1LL) {
      default:
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_331;
        break;
      
    }
  }
}

value CoqdZArithdBinIntDefdZdadd_uncurried_known_110(struct thread_info *$tinfo, value $y_314, value $x_315)
{
  struct stack_frame frame;
  value root[2];
  register value $xp_316;
  register value $yp_317;
  register value $y_319;
  register value $y_320;
  register value $yp_321;
  register value $xp_323;
  register value $yp_324;
  register value $yp_326;
  register value $y_328;
  register value $y_329;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (($x_315 & 1) == 0) {
    switch (*((value *) $x_315 + -1LL) & 255LL) {
      case 0:
        $xp_316 = *((value *) $x_315 + 0LL);
        if (($y_314 & 1) == 0) {
          switch (*((value *) $y_314 + -1LL) & 255LL) {
            case 0:
              $yp_317 = *((value *) $y_314 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_319 =
                ((value (*)(struct thread_info *, value, value)) add_uncurried_known_105)
                ($tinfo, $yp_317, $xp_316);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_319;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_319 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_320 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_320 + -1LL) = 1024LL;
              *((value *) $y_320 + 0LL) = $y_319;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_320;
              break;
            default:
              $yp_321 = *((value *) $y_314 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              $result =
                ((value (*)(struct thread_info *, value, value)) pos_sub_uncurried_known_109)
                ($tinfo, $yp_321, $xp_316);
              return $result;
              break;
            
          }
        } else {
          switch ($y_314 >> 1LL) {
            default:
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $x_315;
              break;
            
          }
        }
        break;
      default:
        $xp_323 = *((value *) $x_315 + 0LL);
        if (($y_314 & 1) == 0) {
          switch (*((value *) $y_314 + -1LL) & 255LL) {
            case 0:
              $yp_324 = *((value *) $y_314 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              $result =
                ((value (*)(struct thread_info *, value, value)) pos_sub_uncurried_known_109)
                ($tinfo, $xp_323, $yp_324);
              return $result;
              break;
            default:
              $yp_326 = *((value *) $y_314 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_328 =
                ((value (*)(struct thread_info *, value, value)) add_uncurried_known_105)
                ($tinfo, $yp_326, $xp_323);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_328;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_328 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_329 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_329 + -1LL) = 1025LL;
              *((value *) $y_329 + 0LL) = $y_328;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_329;
              break;
            
          }
        } else {
          switch ($y_314 >> 1LL) {
            default:
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $x_315;
              break;
            
          }
        }
        break;
      
    }
  } else {
    switch ($x_315 >> 1LL) {
      default:
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_314;
        break;
      
    }
  }
}

value pos_sub_uncurried_known_109(struct thread_info *$tinfo, value $y_268, value $x_269)
{
  struct stack_frame frame;
  value root[2];
  register value $p_270;
  register value $q_271;
  register value $y_272;
  register value $q_274;
  register value $y_275;
  register value $y_276;
  register value $y_277;
  register value $p_278;
  register value $y_279;
  register value $y_280;
  register value $p_281;
  register value $y_283;
  register value $y_284;
  register value $y_285;
  register value $y_286;
  register value $p_287;
  register value $q_288;
  register value $y_289;
  register value $y_290;
  register value $y_291;
  register value $p_292;
  register value $y_294;
  register value $y_295;
  register value $p_296;
  register value $y_297;
  register value $y_298;
  register value $q_299;
  register value $y_300;
  register value $y_303;
  register value $y_304;
  register value $q_305;
  register value $y_306;
  register value $y_307;
  register value $q_308;
  register value $y_310;
  register value $y_311;
  register value $y_312;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (!(4LL <= $limit - $alloc)) {
    *(root + 1LL) = $x_269;
    *(root + 0LL) = $y_268;
    frame.next = root + 2LL;
    (*$tinfo).fp = &frame;
    (*$tinfo).nalloc = 4LL;
    garbage_collect($tinfo);
    $x_269 = *(root + 1LL);
    $y_268 = *(root + 0LL);
    (*$tinfo).fp = frame.prev;
    $alloc = (*$tinfo).alloc;
    $limit = (*$tinfo).limit;
  }
  if (($x_269 & 1) == 0) {
    switch (*((value *) $x_269 + -1LL) & 255LL) {
      case 0:
        $p_270 = *((value *) $x_269 + 0LL);
        if (($y_268 & 1) == 0) {
          switch (*((value *) $y_268 + -1LL) & 255LL) {
            case 0:
              $q_271 = *((value *) $y_268 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_272 =
                ((value (*)(struct thread_info *, value, value)) pos_sub_uncurried_known_109)
                ($tinfo, $q_271, $p_270);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              /*skip*/;
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              $result =
                ((value (*)(struct thread_info *, value)) CoqdZArithdBinIntDefdZddouble_known_107)
                ($tinfo, $y_272);
              return $result;
              break;
            default:
              $q_274 = *((value *) $y_268 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_275 =
                ((value (*)(struct thread_info *, value, value)) pos_sub_uncurried_known_109)
                ($tinfo, $q_274, $p_270);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(4LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_275;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 4LL;
                garbage_collect($tinfo);
                $y_275 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              if (($y_275 & 1) == 0) {
                switch (*((value *) $y_275 + -1LL) & 255LL) {
                  case 0:
                    $p_278 = *((value *) $y_275 + 0LL);
                    $y_279 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_279 + -1LL) = 1024LL;
                    *((value *) $y_279 + 0LL) = $p_278;
                    $y_280 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_280 + -1LL) = 1024LL;
                    *((value *) $y_280 + 0LL) = $y_279;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    return $y_280;
                    break;
                  default:
                    $p_281 = *((value *) $y_275 + 0LL);
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    /*skip*/;
                    $y_283 =
                      ((value (*)(struct thread_info *, value)) pred_double_known_108)
                      ($tinfo, $p_281);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    if (!(2LL <= $limit - $alloc)) {
                      *(root + 0LL) = $y_283;
                      frame.next = root + 1LL;
                      (*$tinfo).fp = &frame;
                      (*$tinfo).nalloc = 2LL;
                      garbage_collect($tinfo);
                      $y_283 = *(root + 0LL);
                      (*$tinfo).fp = frame.prev;
                      $alloc = (*$tinfo).alloc;
                      $limit = (*$tinfo).limit;
                    }
                    /*skip*/;
                    $y_284 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_284 + -1LL) = 1025LL;
                    *((value *) $y_284 + 0LL) = $y_283;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    return $y_284;
                    break;
                  
                }
              } else {
                switch ($y_275 >> 1LL) {
                  default:
                    $y_276 = 1LL;
                    $y_277 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_277 + -1LL) = 1024LL;
                    *((value *) $y_277 + 0LL) = $y_276;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    return $y_277;
                    break;
                  
                }
              }
              break;
            
          }
        } else {
          switch ($y_268 >> 1LL) {
            default:
              $y_285 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_285 + -1LL) = 1025LL;
              *((value *) $y_285 + 0LL) = $p_270;
              $y_286 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_286 + -1LL) = 1024LL;
              *((value *) $y_286 + 0LL) = $y_285;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_286;
              break;
            
          }
        }
        break;
      default:
        $p_287 = *((value *) $x_269 + 0LL);
        if (($y_268 & 1) == 0) {
          switch (*((value *) $y_268 + -1LL) & 255LL) {
            case 0:
              $q_288 = *((value *) $y_268 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_289 =
                ((value (*)(struct thread_info *, value, value)) pos_sub_uncurried_known_109)
                ($tinfo, $q_288, $p_287);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(4LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_289;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 4LL;
                garbage_collect($tinfo);
                $y_289 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              if (($y_289 & 1) == 0) {
                switch (*((value *) $y_289 + -1LL) & 255LL) {
                  case 0:
                    $p_292 = *((value *) $y_289 + 0LL);
                    $args = (*$tinfo).args;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    /*skip*/;
                    $y_294 =
                      ((value (*)(struct thread_info *, value)) pred_double_known_108)
                      ($tinfo, $p_292);
                    $alloc = (*$tinfo).alloc;
                    $limit = (*$tinfo).limit;
                    if (!(2LL <= $limit - $alloc)) {
                      *(root + 0LL) = $y_294;
                      frame.next = root + 1LL;
                      (*$tinfo).fp = &frame;
                      (*$tinfo).nalloc = 2LL;
                      garbage_collect($tinfo);
                      $y_294 = *(root + 0LL);
                      (*$tinfo).fp = frame.prev;
                      $alloc = (*$tinfo).alloc;
                      $limit = (*$tinfo).limit;
                    }
                    /*skip*/;
                    $y_295 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_295 + -1LL) = 1024LL;
                    *((value *) $y_295 + 0LL) = $y_294;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    return $y_295;
                    break;
                  default:
                    $p_296 = *((value *) $y_289 + 0LL);
                    $y_297 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_297 + -1LL) = 1024LL;
                    *((value *) $y_297 + 0LL) = $p_296;
                    $y_298 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_298 + -1LL) = 1025LL;
                    *((value *) $y_298 + 0LL) = $y_297;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    return $y_298;
                    break;
                  
                }
              } else {
                switch ($y_289 >> 1LL) {
                  default:
                    $y_290 = 1LL;
                    $y_291 = (value) ($alloc + 1LL);
                    $alloc = $alloc + 2LL;
                    *((value *) $y_291 + -1LL) = 1025LL;
                    *((value *) $y_291 + 0LL) = $y_290;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    return $y_291;
                    break;
                  
                }
              }
              break;
            default:
              $q_299 = *((value *) $y_268 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_300 =
                ((value (*)(struct thread_info *, value, value)) pos_sub_uncurried_known_109)
                ($tinfo, $q_299, $p_287);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              /*skip*/;
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              $result =
                ((value (*)(struct thread_info *, value)) CoqdZArithdBinIntDefdZddouble_known_107)
                ($tinfo, $y_300);
              return $result;
              break;
            
          }
        } else {
          switch ($y_268 >> 1LL) {
            default:
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_303 =
                ((value (*)(struct thread_info *, value)) pred_double_known_108)
                ($tinfo, $p_287);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_303;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_303 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_304 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_304 + -1LL) = 1024LL;
              *((value *) $y_304 + 0LL) = $y_303;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_304;
              break;
            
          }
        }
        break;
      
    }
  } else {
    switch ($x_269 >> 1LL) {
      default:
        if (($y_268 & 1) == 0) {
          switch (*((value *) $y_268 + -1LL) & 255LL) {
            case 0:
              $q_305 = *((value *) $y_268 + 0LL);
              $y_306 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_306 + -1LL) = 1025LL;
              *((value *) $y_306 + 0LL) = $q_305;
              $y_307 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_307 + -1LL) = 1025LL;
              *((value *) $y_307 + 0LL) = $y_306;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_307;
              break;
            default:
              $q_308 = *((value *) $y_268 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_310 =
                ((value (*)(struct thread_info *, value)) pred_double_known_108)
                ($tinfo, $q_308);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_310;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_310 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_311 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_311 + -1LL) = 1025LL;
              *((value *) $y_311 + 0LL) = $y_310;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_311;
              break;
            
          }
        } else {
          switch ($y_268 >> 1LL) {
            default:
              $y_312 = 1LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_312;
              break;
            
          }
        }
        break;
      
    }
  }
}

value pred_double_known_108(struct thread_info *$tinfo, value $x_259)
{
  struct stack_frame frame;
  value root[1];
  register value $p_260;
  register value $y_261;
  register value $y_262;
  register value $p_263;
  register value $y_264;
  register value $y_265;
  register value $y_266;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (!(4LL <= $limit - $alloc)) {
    *(root + 0LL) = $x_259;
    frame.next = root + 1LL;
    (*$tinfo).fp = &frame;
    (*$tinfo).nalloc = 4LL;
    garbage_collect($tinfo);
    $x_259 = *(root + 0LL);
    (*$tinfo).fp = frame.prev;
    $alloc = (*$tinfo).alloc;
    $limit = (*$tinfo).limit;
  }
  if (($x_259 & 1) == 0) {
    switch (*((value *) $x_259 + -1LL) & 255LL) {
      case 0:
        $p_260 = *((value *) $x_259 + 0LL);
        $y_261 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_261 + -1LL) = 1025LL;
        *((value *) $y_261 + 0LL) = $p_260;
        $y_262 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_262 + -1LL) = 1024LL;
        *((value *) $y_262 + 0LL) = $y_261;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_262;
        break;
      default:
        $p_263 = *((value *) $x_259 + 0LL);
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        /*skip*/;
        $y_264 =
          ((value (*)(struct thread_info *, value)) pred_double_known_108)
          ($tinfo, $p_263);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        if (!(2LL <= $limit - $alloc)) {
          *(root + 0LL) = $y_264;
          frame.next = root + 1LL;
          (*$tinfo).fp = &frame;
          (*$tinfo).nalloc = 2LL;
          garbage_collect($tinfo);
          $y_264 = *(root + 0LL);
          (*$tinfo).fp = frame.prev;
          $alloc = (*$tinfo).alloc;
          $limit = (*$tinfo).limit;
        }
        /*skip*/;
        $y_265 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_265 + -1LL) = 1024LL;
        *((value *) $y_265 + 0LL) = $y_264;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_265;
        break;
      
    }
  } else {
    switch ($x_259 >> 1LL) {
      default:
        $y_266 = 1LL;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_266;
        break;
      
    }
  }
}

value CoqdZArithdBinIntDefdZddouble_known_107(struct thread_info *$tinfo, value $x_250)
{
  struct stack_frame frame;
  value root[1];
  register value $y_251;
  register value $p_252;
  register value $y_253;
  register value $y_254;
  register value $p_255;
  register value $y_256;
  register value $y_257;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (!(4LL <= $limit - $alloc)) {
    *(root + 0LL) = $x_250;
    frame.next = root + 1LL;
    (*$tinfo).fp = &frame;
    (*$tinfo).nalloc = 4LL;
    garbage_collect($tinfo);
    $x_250 = *(root + 0LL);
    (*$tinfo).fp = frame.prev;
    $alloc = (*$tinfo).alloc;
    $limit = (*$tinfo).limit;
  }
  if (($x_250 & 1) == 0) {
    switch (*((value *) $x_250 + -1LL) & 255LL) {
      case 0:
        $p_252 = *((value *) $x_250 + 0LL);
        $y_253 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_253 + -1LL) = 1025LL;
        *((value *) $y_253 + 0LL) = $p_252;
        $y_254 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_254 + -1LL) = 1024LL;
        *((value *) $y_254 + 0LL) = $y_253;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_254;
        break;
      default:
        $p_255 = *((value *) $x_250 + 0LL);
        $y_256 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_256 + -1LL) = 1025LL;
        *((value *) $y_256 + 0LL) = $p_255;
        $y_257 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_257 + -1LL) = 1025LL;
        *((value *) $y_257 + 0LL) = $y_256;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_257;
        break;
      
    }
  } else {
    switch ($x_250 >> 1LL) {
      default:
        $y_251 = 1LL;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_251;
        break;
      
    }
  }
}

value add_carry_uncurried_known_106(struct thread_info *$tinfo, value $y_217, value $x_218)
{
  struct stack_frame frame;
  value root[2];
  register value $p_219;
  register value $q_220;
  register value $y_221;
  register value $y_222;
  register value $q_223;
  register value $y_224;
  register value $y_225;
  register value $y_227;
  register value $y_228;
  register value $p_229;
  register value $q_230;
  register value $y_231;
  register value $y_232;
  register value $q_233;
  register value $y_234;
  register value $y_235;
  register value $y_237;
  register value $y_238;
  register value $q_239;
  register value $y_241;
  register value $y_242;
  register value $q_243;
  register value $y_245;
  register value $y_246;
  register value $y_247;
  register value $y_248;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (!(2LL <= $limit - $alloc)) {
    *(root + 1LL) = $x_218;
    *(root + 0LL) = $y_217;
    frame.next = root + 2LL;
    (*$tinfo).fp = &frame;
    (*$tinfo).nalloc = 2LL;
    garbage_collect($tinfo);
    $x_218 = *(root + 1LL);
    $y_217 = *(root + 0LL);
    (*$tinfo).fp = frame.prev;
    $alloc = (*$tinfo).alloc;
    $limit = (*$tinfo).limit;
  }
  if (($x_218 & 1) == 0) {
    switch (*((value *) $x_218 + -1LL) & 255LL) {
      case 0:
        $p_219 = *((value *) $x_218 + 0LL);
        if (($y_217 & 1) == 0) {
          switch (*((value *) $y_217 + -1LL) & 255LL) {
            case 0:
              $q_220 = *((value *) $y_217 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_221 =
                ((value (*)(struct thread_info *, value, value)) add_carry_uncurried_known_106)
                ($tinfo, $q_220, $p_219);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_221;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_221 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_222 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_222 + -1LL) = 1024LL;
              *((value *) $y_222 + 0LL) = $y_221;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_222;
              break;
            default:
              $q_223 = *((value *) $y_217 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_224 =
                ((value (*)(struct thread_info *, value, value)) add_carry_uncurried_known_106)
                ($tinfo, $q_223, $p_219);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_224;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_224 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_225 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_225 + -1LL) = 1025LL;
              *((value *) $y_225 + 0LL) = $y_224;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_225;
              break;
            
          }
        } else {
          switch ($y_217 >> 1LL) {
            default:
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_227 =
                ((value (*)(struct thread_info *, value)) succ_known_104)
                ($tinfo, $p_219);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_227;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_227 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_228 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_228 + -1LL) = 1024LL;
              *((value *) $y_228 + 0LL) = $y_227;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_228;
              break;
            
          }
        }
        break;
      default:
        $p_229 = *((value *) $x_218 + 0LL);
        if (($y_217 & 1) == 0) {
          switch (*((value *) $y_217 + -1LL) & 255LL) {
            case 0:
              $q_230 = *((value *) $y_217 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_231 =
                ((value (*)(struct thread_info *, value, value)) add_carry_uncurried_known_106)
                ($tinfo, $q_230, $p_229);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_231;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_231 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_232 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_232 + -1LL) = 1025LL;
              *((value *) $y_232 + 0LL) = $y_231;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_232;
              break;
            default:
              $q_233 = *((value *) $y_217 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_234 =
                ((value (*)(struct thread_info *, value, value)) add_uncurried_known_105)
                ($tinfo, $q_233, $p_229);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_234;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_234 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_235 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_235 + -1LL) = 1024LL;
              *((value *) $y_235 + 0LL) = $y_234;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_235;
              break;
            
          }
        } else {
          switch ($y_217 >> 1LL) {
            default:
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_237 =
                ((value (*)(struct thread_info *, value)) succ_known_104)
                ($tinfo, $p_229);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_237;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_237 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_238 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_238 + -1LL) = 1025LL;
              *((value *) $y_238 + 0LL) = $y_237;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_238;
              break;
            
          }
        }
        break;
      
    }
  } else {
    switch ($x_218 >> 1LL) {
      default:
        if (($y_217 & 1) == 0) {
          switch (*((value *) $y_217 + -1LL) & 255LL) {
            case 0:
              $q_239 = *((value *) $y_217 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_241 =
                ((value (*)(struct thread_info *, value)) succ_known_104)
                ($tinfo, $q_239);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_241;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_241 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_242 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_242 + -1LL) = 1024LL;
              *((value *) $y_242 + 0LL) = $y_241;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_242;
              break;
            default:
              $q_243 = *((value *) $y_217 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_245 =
                ((value (*)(struct thread_info *, value)) succ_known_104)
                ($tinfo, $q_243);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_245;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_245 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_246 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_246 + -1LL) = 1025LL;
              *((value *) $y_246 + 0LL) = $y_245;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_246;
              break;
            
          }
        } else {
          switch ($y_217 >> 1LL) {
            default:
              $y_247 = 1LL;
              $y_248 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_248 + -1LL) = 1024LL;
              *((value *) $y_248 + 0LL) = $y_247;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_248;
              break;
            
          }
        }
        break;
      
    }
  }
}

value add_uncurried_known_105(struct thread_info *$tinfo, value $y_188, value $x_189)
{
  struct stack_frame frame;
  value root[2];
  register value $p_190;
  register value $q_191;
  register value $y_192;
  register value $y_193;
  register value $q_194;
  register value $y_195;
  register value $y_196;
  register value $y_198;
  register value $y_199;
  register value $p_200;
  register value $q_201;
  register value $y_202;
  register value $y_203;
  register value $q_204;
  register value $y_205;
  register value $y_206;
  register value $y_207;
  register value $q_208;
  register value $y_210;
  register value $y_211;
  register value $q_212;
  register value $y_213;
  register value $y_214;
  register value $y_215;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (!(2LL <= $limit - $alloc)) {
    *(root + 1LL) = $x_189;
    *(root + 0LL) = $y_188;
    frame.next = root + 2LL;
    (*$tinfo).fp = &frame;
    (*$tinfo).nalloc = 2LL;
    garbage_collect($tinfo);
    $x_189 = *(root + 1LL);
    $y_188 = *(root + 0LL);
    (*$tinfo).fp = frame.prev;
    $alloc = (*$tinfo).alloc;
    $limit = (*$tinfo).limit;
  }
  if (($x_189 & 1) == 0) {
    switch (*((value *) $x_189 + -1LL) & 255LL) {
      case 0:
        $p_190 = *((value *) $x_189 + 0LL);
        if (($y_188 & 1) == 0) {
          switch (*((value *) $y_188 + -1LL) & 255LL) {
            case 0:
              $q_191 = *((value *) $y_188 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_192 =
                ((value (*)(struct thread_info *, value, value)) add_carry_uncurried_known_106)
                ($tinfo, $q_191, $p_190);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_192;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_192 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_193 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_193 + -1LL) = 1025LL;
              *((value *) $y_193 + 0LL) = $y_192;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_193;
              break;
            default:
              $q_194 = *((value *) $y_188 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_195 =
                ((value (*)(struct thread_info *, value, value)) add_uncurried_known_105)
                ($tinfo, $q_194, $p_190);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_195;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_195 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_196 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_196 + -1LL) = 1024LL;
              *((value *) $y_196 + 0LL) = $y_195;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_196;
              break;
            
          }
        } else {
          switch ($y_188 >> 1LL) {
            default:
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_198 =
                ((value (*)(struct thread_info *, value)) succ_known_104)
                ($tinfo, $p_190);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_198;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_198 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_199 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_199 + -1LL) = 1025LL;
              *((value *) $y_199 + 0LL) = $y_198;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_199;
              break;
            
          }
        }
        break;
      default:
        $p_200 = *((value *) $x_189 + 0LL);
        if (($y_188 & 1) == 0) {
          switch (*((value *) $y_188 + -1LL) & 255LL) {
            case 0:
              $q_201 = *((value *) $y_188 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_202 =
                ((value (*)(struct thread_info *, value, value)) add_uncurried_known_105)
                ($tinfo, $q_201, $p_200);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_202;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_202 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_203 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_203 + -1LL) = 1024LL;
              *((value *) $y_203 + 0LL) = $y_202;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_203;
              break;
            default:
              $q_204 = *((value *) $y_188 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_205 =
                ((value (*)(struct thread_info *, value, value)) add_uncurried_known_105)
                ($tinfo, $q_204, $p_200);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_205;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_205 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_206 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_206 + -1LL) = 1025LL;
              *((value *) $y_206 + 0LL) = $y_205;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_206;
              break;
            
          }
        } else {
          switch ($y_188 >> 1LL) {
            default:
              $y_207 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_207 + -1LL) = 1024LL;
              *((value *) $y_207 + 0LL) = $p_200;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_207;
              break;
            
          }
        }
        break;
      
    }
  } else {
    switch ($x_189 >> 1LL) {
      default:
        if (($y_188 & 1) == 0) {
          switch (*((value *) $y_188 + -1LL) & 255LL) {
            case 0:
              $q_208 = *((value *) $y_188 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_210 =
                ((value (*)(struct thread_info *, value)) succ_known_104)
                ($tinfo, $q_208);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              if (!(2LL <= $limit - $alloc)) {
                *(root + 0LL) = $y_210;
                frame.next = root + 1LL;
                (*$tinfo).fp = &frame;
                (*$tinfo).nalloc = 2LL;
                garbage_collect($tinfo);
                $y_210 = *(root + 0LL);
                (*$tinfo).fp = frame.prev;
                $alloc = (*$tinfo).alloc;
                $limit = (*$tinfo).limit;
              }
              /*skip*/;
              $y_211 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_211 + -1LL) = 1025LL;
              *((value *) $y_211 + 0LL) = $y_210;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_211;
              break;
            default:
              $q_212 = *((value *) $y_188 + 0LL);
              $y_213 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_213 + -1LL) = 1024LL;
              *((value *) $y_213 + 0LL) = $q_212;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_213;
              break;
            
          }
        } else {
          switch ($y_188 >> 1LL) {
            default:
              $y_214 = 1LL;
              $y_215 = (value) ($alloc + 1LL);
              $alloc = $alloc + 2LL;
              *((value *) $y_215 + -1LL) = 1025LL;
              *((value *) $y_215 + 0LL) = $y_214;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_215;
              break;
            
          }
        }
        break;
      
    }
  }
}

value succ_known_104(struct thread_info *$tinfo, value $x_179)
{
  struct stack_frame frame;
  value root[1];
  register value $p_180;
  register value $y_181;
  register value $y_182;
  register value $p_183;
  register value $y_184;
  register value $y_185;
  register value $y_186;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (!(2LL <= $limit - $alloc)) {
    *(root + 0LL) = $x_179;
    frame.next = root + 1LL;
    (*$tinfo).fp = &frame;
    (*$tinfo).nalloc = 2LL;
    garbage_collect($tinfo);
    $x_179 = *(root + 0LL);
    (*$tinfo).fp = frame.prev;
    $alloc = (*$tinfo).alloc;
    $limit = (*$tinfo).limit;
  }
  if (($x_179 & 1) == 0) {
    switch (*((value *) $x_179 + -1LL) & 255LL) {
      case 0:
        $p_180 = *((value *) $x_179 + 0LL);
        $args = (*$tinfo).args;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        /*skip*/;
        $y_181 =
          ((value (*)(struct thread_info *, value)) succ_known_104)
          ($tinfo, $p_180);
        $alloc = (*$tinfo).alloc;
        $limit = (*$tinfo).limit;
        if (!(2LL <= $limit - $alloc)) {
          *(root + 0LL) = $y_181;
          frame.next = root + 1LL;
          (*$tinfo).fp = &frame;
          (*$tinfo).nalloc = 2LL;
          garbage_collect($tinfo);
          $y_181 = *(root + 0LL);
          (*$tinfo).fp = frame.prev;
          $alloc = (*$tinfo).alloc;
          $limit = (*$tinfo).limit;
        }
        /*skip*/;
        $y_182 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_182 + -1LL) = 1025LL;
        *((value *) $y_182 + 0LL) = $y_181;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_182;
        break;
      default:
        $p_183 = *((value *) $x_179 + 0LL);
        $y_184 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_184 + -1LL) = 1024LL;
        *((value *) $y_184 + 0LL) = $p_183;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_184;
        break;
      
    }
  } else {
    switch ($x_179 >> 1LL) {
      default:
        $y_185 = 1LL;
        $y_186 = (value) ($alloc + 1LL);
        $alloc = $alloc + 2LL;
        *((value *) $y_186 + -1LL) = 1025LL;
        *((value *) $y_186 + 0LL) = $y_185;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_186;
        break;
      
    }
  }
}

value CoqdZArithdBinIntDefdZdltb_uncurried_known_103(struct thread_info *$tinfo, value $y_170, value $x_171, value $y_172)
{
  struct stack_frame frame;
  value root[3];
  register value $y_174;
  register value $y_175;
  register value $y_176;
  register value $y_177;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  $args = (*$tinfo).args;
  (*$tinfo).alloc = $alloc;
  (*$tinfo).limit = $limit;
  /*skip*/;
  $y_174 =
    ((value (*)(struct thread_info *, value, value, value)) CoqdZArithdBinIntDefdZdcompare_uncurried_known_102)
    ($tinfo, $y_170, $x_171, $y_172);
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  /*skip*/;
  if (($y_174 & 1) == 0) {
    switch (*((value *) $y_174 + -1LL) & 255LL) {
      
    }
  } else {
    switch ($y_174 >> 1LL) {
      case 0:
        $y_175 = 3LL;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_175;
        break;
      case 1:
        $y_176 = 1LL;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_176;
        break;
      default:
        $y_177 = 3LL;
        (*$tinfo).alloc = $alloc;
        (*$tinfo).limit = $limit;
        return $y_177;
        break;
      
    }
  }
}

value CoqdZArithdBinIntDefdZdcompare_uncurried_known_102(struct thread_info *$tinfo, value $y_149, value $x_150, value $y_151)
{
  struct stack_frame frame;
  value root[3];
  register value $y_152;
  register value $y_153;
  register value $y_154;
  register value $xp_155;
  register value $y_156;
  register value $yp_157;
  register value $y_159;
  register value $xp_160;
  register value $y_161;
  register value $y_162;
  register value $yp_163;
  register value $y_165;
  register value $y_166;
  register value $y_167;
  register value $y_168;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (($x_150 & 1) == 0) {
    switch (*((value *) $x_150 + -1LL) & 255LL) {
      case 0:
        $xp_155 = *((value *) $x_150 + 0LL);
        if (($y_149 & 1) == 0) {
          switch (*((value *) $y_149 + -1LL) & 255LL) {
            case 0:
              $yp_157 = *((value *) $y_149 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              $result =
                ((value (*)(struct thread_info *, value, value, value)) 
                  compare_cont_uncurried_uncurried_known_101)
                ($tinfo, $yp_157, $xp_155, $y_151);
              return $result;
              break;
            default:
              $y_159 = 5LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_159;
              break;
            
          }
        } else {
          switch ($y_149 >> 1LL) {
            default:
              $y_156 = 5LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_156;
              break;
            
          }
        }
        break;
      default:
        $xp_160 = *((value *) $x_150 + 0LL);
        if (($y_149 & 1) == 0) {
          switch (*((value *) $y_149 + -1LL) & 255LL) {
            case 0:
              $y_162 = 3LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_162;
              break;
            default:
              $yp_163 = *((value *) $y_149 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              /*skip*/;
              $y_165 =
                ((value (*)(struct thread_info *, value, value, value)) 
                  compare_cont_uncurried_uncurried_known_101)
                ($tinfo, $yp_163, $xp_160, $y_151);
              $alloc = (*$tinfo).alloc;
              $limit = (*$tinfo).limit;
              /*skip*/;
              if (($y_165 & 1) == 0) {
                switch (*((value *) $y_165 + -1LL) & 255LL) {
                  
                }
              } else {
                switch ($y_165 >> 1LL) {
                  case 0:
                    $y_166 = 1LL;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    return $y_166;
                    break;
                  case 1:
                    $y_167 = 5LL;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    return $y_167;
                    break;
                  default:
                    $y_168 = 3LL;
                    (*$tinfo).alloc = $alloc;
                    (*$tinfo).limit = $limit;
                    return $y_168;
                    break;
                  
                }
              }
              break;
            
          }
        } else {
          switch ($y_149 >> 1LL) {
            default:
              $y_161 = 3LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_161;
              break;
            
          }
        }
        break;
      
    }
  } else {
    switch ($x_150 >> 1LL) {
      default:
        if (($y_149 & 1) == 0) {
          switch (*((value *) $y_149 + -1LL) & 255LL) {
            case 0:
              $y_153 = 3LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_153;
              break;
            default:
              $y_154 = 5LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_154;
              break;
            
          }
        } else {
          switch ($y_149 >> 1LL) {
            default:
              $y_152 = 1LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_152;
              break;
            
          }
        }
        break;
      
    }
  }
}

value compare_cont_uncurried_uncurried_known_101(struct thread_info *$tinfo, value $y_133, value $x_134, value $r_135)
{
  struct stack_frame frame;
  value root[3];
  register value $p_136;
  register value $q_137;
  register value $q_138;
  register value $y_139;
  register value $y_140;
  register value $p_141;
  register value $q_142;
  register value $y_143;
  register value $q_144;
  register value $y_145;
  register value $y_146;
  register value $y_147;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  register _Bool $arg;
  register value $result;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (($x_134 & 1) == 0) {
    switch (*((value *) $x_134 + -1LL) & 255LL) {
      case 0:
        $p_136 = *((value *) $x_134 + 0LL);
        if (($y_133 & 1) == 0) {
          switch (*((value *) $y_133 + -1LL) & 255LL) {
            case 0:
              $q_137 = *((value *) $y_133 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              $result =
                ((value (*)(struct thread_info *, value, value, value)) 
                  compare_cont_uncurried_uncurried_known_101)
                ($tinfo, $q_137, $p_136, $r_135);
              return $result;
              break;
            default:
              $q_138 = *((value *) $y_133 + 0LL);
              $y_139 = 5LL;
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              $result =
                ((value (*)(struct thread_info *, value, value, value)) 
                  compare_cont_uncurried_uncurried_known_101)
                ($tinfo, $q_138, $p_136, $y_139);
              return $result;
              break;
            
          }
        } else {
          switch ($y_133 >> 1LL) {
            default:
              $y_140 = 5LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_140;
              break;
            
          }
        }
        break;
      default:
        $p_141 = *((value *) $x_134 + 0LL);
        if (($y_133 & 1) == 0) {
          switch (*((value *) $y_133 + -1LL) & 255LL) {
            case 0:
              $q_142 = *((value *) $y_133 + 0LL);
              $y_143 = 3LL;
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              $result =
                ((value (*)(struct thread_info *, value, value, value)) 
                  compare_cont_uncurried_uncurried_known_101)
                ($tinfo, $q_142, $p_141, $y_143);
              return $result;
              break;
            default:
              $q_144 = *((value *) $y_133 + 0LL);
              $args = (*$tinfo).args;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              $result =
                ((value (*)(struct thread_info *, value, value, value)) 
                  compare_cont_uncurried_uncurried_known_101)
                ($tinfo, $q_144, $p_141, $r_135);
              return $result;
              break;
            
          }
        } else {
          switch ($y_133 >> 1LL) {
            default:
              $y_145 = 5LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_145;
              break;
            
          }
        }
        break;
      
    }
  } else {
    switch ($x_134 >> 1LL) {
      default:
        if (($y_133 & 1) == 0) {
          switch (*((value *) $y_133 + -1LL) & 255LL) {
            case 0:
              $y_146 = 3LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_146;
              break;
            default:
              $y_147 = 3LL;
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $y_147;
              break;
            
          }
        } else {
          switch ($y_133 >> 1LL) {
            default:
              (*$tinfo).alloc = $alloc;
              (*$tinfo).limit = $limit;
              return $r_135;
              break;
            
          }
        }
        break;
      
    }
  }
}

value body(struct thread_info *$tinfo)
{
  struct stack_frame frame;
  value root[0];
  register value $y_677;
  register value $env_678;
  register value $BinarySearchdbinary_search_wrapper_clo_679;
  register value *$alloc;
  register value *$limit;
  register value *$args;
  $alloc = (*$tinfo).alloc;
  $limit = (*$tinfo).limit;
  $args = (*$tinfo).args;
  frame.next = root;
  frame.root = root;
  frame.prev = (*$tinfo).fp;
  if (!(5LL <= $limit - $alloc)) {
    /*skip*/;
    (*$tinfo).nalloc = 5LL;
    garbage_collect($tinfo);
    /*skip*/;
    $alloc = (*$tinfo).alloc;
    $limit = (*$tinfo).limit;
  }
  $y_677 = 1LL;
  $env_678 = (value) ($alloc + 1LL);
  $alloc = $alloc + 2LL;
  *((value *) $env_678 + -1LL) = 1024LL;
  *((value *) $env_678 + 0LL) = $y_677;
  $BinarySearchdbinary_search_wrapper_clo_679 = (value) ($alloc + 1LL);
  $alloc = $alloc + 3LL;
  *((value *) $BinarySearchdbinary_search_wrapper_clo_679 + -1LL) = 2048LL;
  *((value *) $BinarySearchdbinary_search_wrapper_clo_679 + 0LL) =
    BinarySearchdbinary_search_wrapper_131;
  *((value *) $BinarySearchdbinary_search_wrapper_clo_679 + 1LL) = $env_678;
  (*$tinfo).alloc = $alloc;
  (*$tinfo).limit = $limit;
  return $BinarySearchdbinary_search_wrapper_clo_679;
}


#endif /* BINARYSEARCH_BINARY_SEARCH_C */
